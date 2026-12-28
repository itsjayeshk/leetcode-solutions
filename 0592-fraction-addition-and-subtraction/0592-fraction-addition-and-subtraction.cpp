class Solution {
public:
    long long LCM(vector<long long> nums) {
        long long n = nums.size();
        long long ans = 1;
        for (long long x : nums) {
            ans = lcm(x, ans);
        }
        return ans;
    }

    string fractionAddition(string expression) {
        vector<long long> den;
        vector<long long> num;
        vector<char> op;
        long long n = expression.size();

        bool first = true;
        if (expression[0] == '-')
            first = false;

        for (long long i = 0; i < n; i++) {
            if (expression[i] == '+' || expression[i] == '-') {
                op.push_back(expression[i]);
            }
            if (expression[i] == '/') {
                if (i >= 2 && expression[i - 2] == '1' &&
                    expression[i - 1] == '0')
                    num.push_back(10);
                else
                    num.push_back(expression[i - 1] - '0');
            }
            if (expression[i] == '/') {
                if (i + 2 < n && expression[i + 1] == '1' &&
                    expression[i + 2] == '0')
                    den.push_back(10);
                else
                    den.push_back(expression[i + 1] - '0');
            }
        }

        long long L = LCM(den);

        for (long long i = 0; i < den.size(); i++) {
            long long x = L / den[i];
            den[i] = den[i] * x;
            num[i] = num[i] * x;
        }

        long long aNum = 0;
        long long aDen = L;

        long long j = 0;

        if (first) {
            aNum = num[0];
            j = 1;
        }

        for (long long i = j; i < num.size(); i++) {
            if (op[i - j] == '+') {
                aNum += num[i];
            } else {
                aNum -= num[i];
            }
        }
        long long g = gcd(abs(aNum), abs(aDen));
        aNum = aNum / g;
        aDen = aDen / g;

        return to_string(aNum) + "/" + to_string(aDen);
    }
};