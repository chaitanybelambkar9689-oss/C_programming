#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef int * iPTR; //to hide something

// < O(N)
bool LinearSearch(int Arr[],int iSize,int iNo)
{
 int iCnt = 0,iCount = 0;
 
 for(iCnt = 0;iCnt<iSize;iCnt++)
 {
    if(Arr[iCnt] == iNo)
    {
    iCount ++;
    break;
    }
 }
 
 if(iCount> 0)
 {
    return true;
 }
 else
 {
    return false;
 }
}
int main()
{
    int iLength = 0 ,iCnt = 0,iValue = 0;
    bool bRet = false;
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

    printf("Enter the  number to  search : \n");
    scanf("%d",&iValue);

    //step2:use the memeory
    bRet = LinearSearch(iPtr,iLength,iValue);
    
    if(bRet == true)
    {
        printf("%d is the present in the data \n",iValue);
    }
    else
    {
     printf("%d is not the present in the data \n",iValue);
    }
    //Step3:free the memory
    free(iPtr);
    return 0;
}
