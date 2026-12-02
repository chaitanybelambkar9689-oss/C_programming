#include<stdio.h>
#include<stdlib.h>

typedef int * iPTR; //to hide something

int main()
{
    int iLength = 0 ,iCnt = 0;
    iPTR iPtr = NULL;

    printf("Enter the number of elements :\n");
    scanf("%d",&iLength);

    //step1:Allocate the memory
    iPtr =(iPTR)malloc(iLength * sizeof(int));

    if(iPtr == NULL)
    {
        printf("Unable to allocate  the memory : \n");
        return -1;
    }
   
    printf("Enter the values :\n");

    for(iCnt = 0;iCnt < iLength ;iCnt++)
    {
        scanf("%d",&iPtr[iCnt]);
    }

    //step2:use the memeory
    //Call to the function which contain bussiness logic
    //fun(iPtr,iLength);

    //Step3:free the memory
    free(iPtr);
    return 0;
}