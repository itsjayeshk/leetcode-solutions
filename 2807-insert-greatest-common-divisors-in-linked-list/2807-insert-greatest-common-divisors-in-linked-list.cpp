/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    // int gcd(int a,int b){
    //     int mn = min(a,b);
    //     int i = 1;
    //     while(i <= mn){
    //         if(a%i == 0 && b%i == 0) i++;
    //     }
    //     return i;
    // }
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* curr = head;
        while(curr->next != nullptr){
            int g = __gcd(curr->val,curr->next->val);
            ListNode* newNode = new ListNode(g);
            newNode->next = curr->next;
            curr->next = newNode;
            curr = newNode->next;
        }
        return head;

        
    }
};