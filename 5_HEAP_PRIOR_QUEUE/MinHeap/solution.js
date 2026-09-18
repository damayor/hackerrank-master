

//HARD, Double Linked List

foo([12, 25, 14, 21])

class MinHeap {
  constructor() { this.heap = []; }
  
  push(val) {
    this.heap.push(val);
    this._bubbleUp(this.heap.length - 1);
  }
  
  pop() {
    const top = this.heap[0];
    const last = this.heap.pop();
    if (this.heap.length > 0) {
      this.heap[0] = last;
      this._bubbleDown(0);
    }
    return top;
  }
  
  _bubbleUp(i) {
    while (i > 0) {
      const parent = (i - 1) >> 1;
      if (this.heap[parent] <= this.heap[i]) break;
      [this.heap[parent], this.heap[i]] = [this.heap[i], this.heap[parent]];
      i = parent;
    }
  }
  
  _bubbleDown(i) {
    const n = this.heap.length;
    while (true) {
      let smallest = i, left = 2*i+1, right = 2*i+2;
      if (left < n && this.heap[left] < this.heap[smallest]) smallest = left;
      if (right < n && this.heap[right] < this.heap[smallest]) smallest = right;
      if (smallest === i) break;
      [this.heap[smallest], this.heap[i]] = [this.heap[i], this.heap[smallest]];
      i = smallest;
    }
  }
}

class DLLNode {

    constructor(value, prev ) {
        this.val = value;
        this.prev = prev;
        this.next = null;
        this.alive = true;
    }



}

function foo(arr) {


    const sarr = arr.sort((a, b) => a - b);

    let lastCreatedPtr = null;
    const heap = new MinHeap();

    for(let i = 0; i < sarr.length; i++) {

        let n = new DLLNode(sarr[i],lastCreatedPtr )

        if(lastCreatedPtr)
        {
            lastCreatedPtr.next = n;
            heap.push({diff: n.val - lastCreatedPtr.val, left: lastCreatedPtr, right: n})
            //Nota: tu MinHeap actual compara valores simples (this.heap[i] <= this.heap[j]) — mañana vas a necesitar ajustarlo para comparar por .diff en vez del valor crudo, porque ahora guardás objetos.
        }

        lastCreatedPtr = n;
    }

    return 0;
}