class Solution {
    /**
     * @param {number[]} piles
     * @param {number} h
     * @return {number}
     */
    minEatingSpeed(piles: number[], h: number): number {

        let lo = 1
        let hi = Math.max(...piles)
        // La condición acá: "comiendo a velocidad k, ¿Koko termina en ≤ h horas?"
        // Necesitás una función auxiliar: dado k, calcular horas totales = suma de      Math.ceil(pile / k) por cada pila.

        //k == ban/hi
        let k;
        let curk;
       
        while(lo <= hi) {
            k = Math.floor((lo + hi) /2);
        
            console.log("lo and hi", lo,"-",hi)
            console.log("k", k,"-")

            let m = this.horasNecesarias(piles, k)
            if(m <= h ) { //si funciona, miremos algo mas pequeño

                curk = k;
                hi = k -1;

            }
            else //muy lento, ve por algo mas
            {
                lo = k + 1;
            }
        }

        return curk;
    
    }

    horasNecesarias(piles, k) : number //okey ya es un k
    {
        const reqhours = piles.reduce((acc, c) => acc + Math.ceil(c / k), 0)
        console.log("se demora con un k en total ",reqhours, " horas");

        return reqhours;
    }
}
