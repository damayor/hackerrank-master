
//#tags backtracking

class Solution {
    /**
     * @param {number[]} nums
     * @return {number[][]}
     */
    subsets(nums: number[]): number[][] {

        const res : number[][] = []
        

        function backtrack(iNums: number, path:number[]) {

            if(iNums === nums.length) //caso base, el i es el tamaño de nums?
            {
                res.push([...path]);
                return;
            }

            //ToDo sacar el indice actual
            //sumar el indice y volver a llamar

            //cuales son las dos opciones?

            //incluyendo
            path.push(nums[iNums])
            backtrack(iNums+1, path);
            path.pop()


            //no incluir
            backtrack(iNums + 1, path);

        }

        backtrack(0, []);
        return res; 

    }

    
}
