class Solution {
    /**
     * @param {number[]} nums
     * @return {boolean}
     */
    hasDuplicate(nums: number[]): boolean {

        const s : Set<number> = new Set();
        for(const n of nums) {

            if(s.has(n))
        
                return true;
            else 
                 s.add(n);
            
        }
       

        return false;

        
    }
}
