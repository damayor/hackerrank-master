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

 //#Tags: Linked Lists, Recursion

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        if(list1 == nullptr || list2 == nullptr) // || list2.next() != nullptr
        {
            cout<< "ya los alguno de los lists estan vacios" << endl;

            if(list1 == nullptr) return list2;
            if(list2 == nullptr) return list1;
        }
        else {
            if(list1->val < list2->val) {
                int nv = list1->val; //la nueva cabeza
                cout<< "Current val a pegar: " << nv << endl;
                ListNode* p_ln = new ListNode(nv,  mergeTwoLists(list1->next, list2));
                return p_ln;
            }
            else 
            {  
                int nv = list2->val; //la nueva cabeza
                cout<< "Current val a pegar: " << nv << endl;
                ListNode* nl = mergeTwoLists(list1, list2->next);
                ListNode* p_ln = new ListNode(nv, nl);
                return p_ln;

            } 
        }        
    }
};
