#include <stdio.h>
#include <assert.h>
#include "list.h"

int main(){
    int list[4]={1,2,3,4};
    printList(list, 4);
    printf("[ 1, 2, 3, 4 ] wanted\n");
    initList(list, 4);
    printList(list, 4);
    printf("[ -1, -1, -1, -1 ] wanted\n");
    insertList(list, 4, 2);
    printList(list, 4);
    printf("[ 2, -1, -1, -1 ] wanted\n");
    insertList(list, 4, 3);
    printList(list, 4);
    printf("[ 2, 3, -1, -1 ] wanted\n");
    int list2[3]={1,2,4};
    assert(getCommunVal(list, 4, list2, 3)==2);
    assert(getIndice(list, 4, 3)==1);
}
