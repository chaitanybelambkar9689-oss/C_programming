#include<stdio.h>
#include<stdlib.h>

typedef int * iPTR; //to hide something

int Minimum(int Arr[],int iSize)
{
    int iCnt  = 0,iMin = 0; //Unable to handle negative input
    
    for(iMin = Arr[0],iCnt =0 ;iCnt<iSize;iCnt++)
    {
        if(Arr[iCnt]<iMin)
        {
            iMin = Arr[iCnt];
        }
    }
}
int main()
{
    int iLength = 0 ,iCnt = 0,iRet =0;
  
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

    for(iCnt = 0;iCnt<iLength ;iCnt++)
    {
        scanf("%d",&iPtr[iCnt]);
    }


    //step2:use the memeory
       iRet  = Minimum(iPtr,iLength);
    
       printf("minimum number is %d \n",iRet);
    //Step3:free the memory
    free(iPtr);
    return 0;
}
