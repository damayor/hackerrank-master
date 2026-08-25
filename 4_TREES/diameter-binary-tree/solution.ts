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

// Si es posible crear una variable fuera de la función, y crear otra función más allá de donde dice Solution
// Si te toca retornar, o guardar 2 métodos, está el return, y un side-effect que altera una variable externa
// A veces toca crear 2 funciones distintas cuando la función pública (la que llama el juez/test) tiene una firma fija, pero la lógica recursiva necesita trackear cosas extra (como maxDiameter) que no tiene sentido exponer afuera
// Contar en "nodos" (caso base = 0) en vez de "edges" (caso base = -1) simplifica las cuentas y evita sumar/restar constantes a mano

class Solution {
    /**
     * @param {TreeNode} root
     * @return {number}
     */

    public highestDiam = 0;
    diameterOfBinaryTree(root: TreeNode | null): number {

        //read firstly: is not on the same level, is the longest path between any two nodes            
        //es igual al height, peero, tambien hay q incluir los hermanos, si hacen una A.

        //mis hijos
        // const dLeft = this.diameterOfBinaryTree(root.left);
        // const dRight = this.diameterOfBinaryTree(root.right);
        this.maxDepth(root);
        
        return this.highestDiam;

    }

    maxDepth(root: TreeNode | null): number {
	        //Si de Depth first search, however, returns a number..
	        if(root == null) {
	            return 0;// siempre retorne 0, asi te pidan edges papuchis //-1;
	        }
	        else
	        {
	            //my sons
	            const lDepth = this.maxDepth(root.left);
	            const rDepth = this.maxDepth(root.right);

                console.log(" :",root.val," lDepth: ", lDepth, "rDepth: ", rDepth);

                // console.log("In :",root.val," cBelow: ", pathBelow, "cAbove: ", pathAbove);
                // console.log("In :",root.val," currMax: ",curMax);

                const diameter = lDepth + rDepth;
                // if(diameter > this.highestDiam) 
                //     this.highestDiam = diameter ;
                this.highestDiam = Math.max(this.highestDiam, diameter+2);
                
	            //me
	            return Math.max(lDepth, rDepth) + 1;
            }
    }

}
