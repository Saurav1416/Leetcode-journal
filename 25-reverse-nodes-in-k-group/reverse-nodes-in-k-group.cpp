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
    ListNode* reverseKGroup(ListNode* head, int k) {

        // ListNode * temp = head;
        // ListNode * prev = nullptr;
        // int g =0;
        // while( temp){

        //     int a =1;
        //     ListNode * temp2= temp;
        //     while( a<k && temp2){
        //             temp2= temp2->next;
        //             a++;
        //     }

        //     if( a==k && temp2){
        //         ListNode * st;
        //         while( temp!=temp2->next){
        //             st = temp->next;
        //             temp->next= prev;
        //             prev = temp;
        //             temp= st;

        //         }
        //         if( g==0){
        //             head= temp2;
        //             g=1;
        //         }
        //     }
        //     else{
        //         break;
        //     }
            
        // }
        // return head;




        ListNode * prev = new ListNode ( 0);
        int g =0;
        ListNode * ans = nullptr;
        ListNode * temp = head;
        vector<ListNode*>st;

        while( temp){

            ListNode * temp2= temp;
            int a =0;
            while( a<k && temp2){
                st.push_back( temp2);
                a++;
                temp2= temp2->next;

            }

            if( st.size()==k ){
                prev->next = st.back();
                if( g ==0){
                    ans = st.back();
                    g=1;
                }

                while( st.size()>1){
                    ListNode* a = st.back();
                    st.pop_back();
                    a->next = st.back();
                }
                prev = st.back();
                prev->next = nullptr;
                st.pop_back();
                temp = temp2;

            }
            else{
                prev->next = temp;
                break;
            }
        }
        return ans;

        
    }
};