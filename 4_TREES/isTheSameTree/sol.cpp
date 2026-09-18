/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

 //O(N) en space
 //breadt search first, quien putas dijo?

 //#Depth Search First!
//  bool isSameTree(TreeNode* p, TreeNode* q) {
//     if (!p && !q) return true;
//     if (!p || !q || p->val != q->val) return false;
//     return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
// }

class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        
        //solo recorre el primero
        if(!p && !q ) {
            return true;
        }
        else if(p && !q || !p && q) {
            return false;
        }

        queue<TreeNode*> nsp;
        queue<TreeNode*> nq;

        if(p) nsp.push(p);
        if(q) nq.push(q);

        while(!nsp.empty() && !nq.empty()) {

            TreeNode* cur = nsp.front();
            nsp.pop();
            //if(nsp.front()) {
            //}

            if(cur->left ) nsp.push(cur->left);
            if(cur->right ) nsp.push(cur->right);

            cout << "cur data de P: " << cur->val << endl;

            TreeNode* curQ = nq.front();
            nq.pop();

            if(curQ->left ) nq.push(curQ->left);
            if(curQ->right ) nq.push(curQ->right);

            cout << "current data de Q: " << curQ->val << endl;

            if(cur->val != curQ->val) {
                return false;
            }
            else if(!curQ->left && cur->left || curQ->left && !cur->left)   {

                cout << "al menos un hijo left es nulo." << endl;

                return false;
            }
            else if(!curQ->right && cur->right || curQ->right && !cur->right)
            {
                cout << "al menos un hijo right es nulo." << endl;
                return false;
            }



        }

        return true;

    }
};
