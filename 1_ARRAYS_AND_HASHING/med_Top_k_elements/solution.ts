class Solution {
    /**
     * @param {number[]} nums
     * @param {number} k
     * @return {number[]}
     */
    topKFrequent(nums: number[], k: number): number[] {

        const reps : Record<number, number> = {};
        const buckets:Array<number[]> = [[]];


        //O(N)
        // for(const n of nums) {
        //     console.log("cur: ", n);
        //     reps[n] = (reps[n] ?? 0) + 1;
        // }

        nums.forEach((n, i ) => {
           // console.log("cur: ", n);
            reps[n] = (reps[n] ?? 0) + 1;
            buckets[i+1] = [];
        })

        //O(k)
        for(const [kk, fr] of Object.entries(reps)) 
        {
           

            
            buckets[fr].push(+kk)
        }

        let ret : number[] = [];

        
        let i = nums.length;
        while(ret.length < k)
        {
            const b = buckets[i];

            if(b.length > 1 ) {

                console.log("DB: Bucket b:", i, ", size:", b.length);
                console.log("DB: Bucket tiene q ser ordenado");
                
                //Dont neeeded
                // for(const bv of b) {
                //     //console.log("DB: ", bv);
                //     //ordenelo por aca pues.
                // }     
            }

            ret.push(...b);  
            i--;
           
        }
    
        return ret; 

    }
}
