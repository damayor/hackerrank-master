/**
 * Definition for singly-linked list.
 * class ListNode {
 *     constructor(val = 0, next = null) {
 *         this.val = val;
 *         this.next = next;
 *     }
 * }
 */

/*
class ListNode {

    val : number;
    next: any;

     constructor(val = 0, next = null) {
          this.val = val;
          this.next = next;
      }
 }*/

//#Topics: Linked List, Recursion

class Solution {
    /**
     * @param {ListNode} head
     * @return {ListNode}
     */
    reverseList(head: ListNode | null): ListNode {
        //toca guardar all the list? nop, is not saved
        //recursion!

        if(!head || !head.next){
            console.log("node no existe")
            return head; //de hecho ListNode...
        }
        else {
            console.log("node si existe: ", head.val)

            const newHead = this.reverseList(head.next);

            const prev = head;
            const cur = head.next;

            cur.next = prev;
            prev.next = null;

            return newHead;
           
        }

    }
}




// class MySolution {
//     /**
//      * @param {ListNode} head
//      * @return {ListNode}
//      */
//     reverseList(head: ListNode | null): ListNode {
//         //toca guardar all the list? nop, is not saved
//         //recursion!

//         if(!head){
//             console.log("node no existe")
//             return null; //de hecho ListNode...
//         }
//         else {
//             console.log("node si existe: ", head.val)
//             if(head.next) {
//                 console.log("y no es el ultimo!")

//                 //spllit arte de magia


//                 const prev = head;
//                 const cur = head.next;
//                 const savedNextCur = head.next.next;
                
//                 head.next.next = this.reverseList(savedNextCur);

//                 cur.next = prev;
//                 prev.next = null;


//             }
//             else
//             {
//                 console.log("si el ultimo! Es la nueva cabeza");
//                 return head;
//             }
//         }

//     }
// }
