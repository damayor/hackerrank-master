class Solution {
    /**
     * @param {number[]} numbers
     * @param {number} target   
     * @return {number[]}
     */
    twoSum(numbers: number[], target: number): number[] {

        let i = 0;
        let j = numbers.length-1;

        while(i < numbers.length) {

            const sum = numbers[i] + numbers[j];
            if(sum == target && i !== j) {
                console.log("DB uyy lo encontro, ", numbers[i] , "+" ,numbers[j] , "=", target)
                break;
            }

            else if(sum > target){
                j--;
            }
            else if(sum < target){
                i++;
            }

        }

        return [i+1, j+1];

    }
}
