class Solution {
    /**
     * @param {number[][]} matrix
     * @param {number} target
     * @return {boolean}
     */


    class Solution {
    /**
     * @param {number[][]} matrix
     * @param {number} target
     * @return {boolean}
     */
    searchMatrix(matrix: number[][], target: number): boolean {
        const cols = matrix[0].length;

        let lo = 0;
        let hi = matrix[0].length*matrix.length - 1;

        console.log("indices, ", lo, hi);//chk

        while(lo <= hi) //find the row
        {
            let m = Math.floor((lo + hi)/2)

            let row = Math.floor(m / cols);
            let col = m % cols;
            console.log("means, ",m, row, col);

            if(target == matrix[row][col] )
            {
                console.log(target, " target it  ", matrix[row][col])
                return true;
            }
            else if (target < matrix[row][col])
            {
                console.log(target, " target ya debajo de la media: ",matrix[row][col])

                hi = m-1;
            }
            else if (target > matrix[row][col])
            {
                console.log(target, " target ya encima de la media: ", matrix[row][col])
                lo = m+1;
            }
        }

        return false
    }
}

    
    // searchMatrix(matrix: number[][], target: number): boolean {
    //     let lox = 0;
    //     let loy = 0; 
    //     let hix = matrix[0].length -1;
    //     let hiy = matrix.length -1;

    //     let mx = Math.floor(hix / 2);
    //     let my = Math.floor(hiy / 2);

    //     console.log("indices, ", lox, loy, hix, hiy);
    //     console.log("means, ", mx, my);

    //     while(loy <= hiy) //find the row
    //     {
    //         console.log("A buscar entre ", matrix[my][0], "y ",matrix[my][hix])

    //         if(target >= matrix[loy][mx] && target <= matrix[hiy][mx] )
    //         {
    //             console.log(target, " target its between ",matrix[loy][mx], " and ", matrix[hiy][mx], "on the row ", my)
    //         }
    //         else if (target < matrix[my][0])
    //         {
    //             console.log(target, " target ya debajo del primer de la fila posterior: ",matrix[my][hix])
    //             hiy = my -1;

    //         }
    //         else if (target > matrix[my][hix])
    //         {
    //             console.log(target, " target ya encima del ultimo de la fila previa: ",matrix[my][hix])
    //             loy = my +1;
    //         }
    //     }
    //     return true
    // }
}
