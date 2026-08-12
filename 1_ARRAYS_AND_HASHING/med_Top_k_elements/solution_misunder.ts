class Solution {
    /**
     * Hay que leer gvn! yo pense que entonrar los que se repiten al menos k veces...
     * @param {number[]} nums
     * @param {number} k
     * @return {number[]}
     */
    topKFrequent(nums: number[], k: number): number[] {

        const reps : Record<number, number> = {};

        for(const n of nums) {
            console.log("cur: ", n);
            reps[n] = (reps[n] ?? 0) + 1;
        }


        //display

       /* for(const [kk, v] of Object.entries(reps).filter( ([kk, v]) => v >= k )) {
        //for(const [k, v] of reps.entries) { :(

            console.log("DBG: ", kk, v);
        }*/

        const filtered = Object.entries(reps).filter( ([kk, v]) => v >= k );

       // console.log("filtered by ", k ,", ", filtered.values());

        return filtered.map(([k,v], i) => +k) ; //filtered.keys().map( v => v+0 );

    }
}
