#include<stdio.h>
#include<stdlib.h>

typedef int * iPTR; //to hide something

int FrequencyCalculate(int Arr[],int iSize,int iNo)
{
 int iCnt = 0,iCount = 0;
 
 for(iCnt = 0;iCnt<iSize;iCnt++)
 {
    if(Arr[iCnt] == iNo)
    {
    iCount ++;
    }
 }
 return iCount;
}
int main()
{
    int iLength = 0 ,iCnt = 0,iRet = 0,iValue = 0;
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

    printf("Enter the  number to calaculate frequency : \n");
    scanf("%d",&iValue);

    //step2:use the memeory
    iRet = FrequencyCalculate(iPtr,iLength,iValue);
    printf("Frequency of %d is %d\n",iValue,iRet);

    //Step3:free the memory
    free(iPtr);
    return 0;
}