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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        ListNode dummyHead;
        ListNode* curr = &dummyHead;
        vector<ListNode*> filter_nullptr;
        for(ListNode* ptr : lists){
            if(ptr){
                filter_nullptr.push_back(ptr);
            }
        }
        auto cmp = [](ListNode* a, ListNode* b){return a->val > b->val;};
        priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> min_heap(filter_nullptr.begin(), filter_nullptr.end());
        while(!min_heap.empty()){
            ListNode* top = min_heap.top();
            min_heap.pop();
            curr->next = top;
            curr = curr->next;
            top = top->next;
            if(top){
                min_heap.push(top);
            }
        }
        return dummyHead.next;
    }
};