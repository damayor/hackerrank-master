/**
 * Definition for a binary tree node.
 * class TreeNode {
 *     constructor(val = 0, left = null, right = null) {
 *         this.val = val;
 *         this.left = left;
 *         this.right = right;
 *     }
 * }
 */

class Solution {
    /**
     * @param {TreeNode} root
     * @return {TreeNode}
     */
    invertTree(root: TreeNode | null): TreeNode {

        if(!root )
        {
            return root;
        }
        else {
            //los hijos
            const newLeft = this.invertTree(root.right);      
            const newRight = this.invertTree(root.left); 

            //y despues yo
            //post-order!! #apuntes #glosario
            root.right = newRight;
            root.left = newLeft;


            return root;

        } 
    }
}
