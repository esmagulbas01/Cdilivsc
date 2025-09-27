
#include <stdio.h>
#include <stdlib.h>
#include <math.h>


/*
int main()
{
    double x=3.14;
    double* y=&x;
    double* z=&x;

    printf("y:%f\n",*y);
    printf("z:%f\n\n",*z);
    *y=21.44;
    printf("z:%f\n",*z);
    return 0;
    
    
    
}
*/



/*
int main()
{
    char name='f';
    double y=3.2234;
    int x=7;

    char* nameptr=&name;
    double* yptr=&y;
    int* xptr=&x;

    printf("name's first address:%x\tvalue:%c\n",nameptr,*nameptr);
    printf("y's first address:%x\tvalue:%f\n",yptr,*yptr);
    printf("x's first address:%x\tvalue:%d\n",xptr,*xptr);
    printf("pointer address:%x\n\n",&xptr);

    nameptr++;// 1 byte
    xptr+=3;// 12 byte
    yptr-=4;// 32 byte

    printf("name's next address:%x\tvalue:%c\n",nameptr,*nameptr);
    printf("y's next address:%x\tvalue:%f\n",yptr,*yptr);
    printf("x's next address:%x\tvalue:%d\n",xptr,*xptr);
    printf("pointer address:%x\n\n",&xptr);



    // pointerın göstereceği adresin değerini bu şekilde değiştirebiliriz 
    //ama yeni değerin ne olacağını bilmediğimiz için program için tehlikeli olur

}
*/


/*
double getSquare(double *ptr);

int main ()
{
    double number,result;
    printf("Enter a number:");
    scanf("%lf",&number);
    result=getSquare(&number);
    printf("Square of number:%.2f\n\n",result);
    
    return 0;
}
double getSquare(double *ptr){
    return (*ptr) * (*ptr);
}
*/



/*
float* squareRoot(float* ptr);

int main()
{
    float number;
    float* ptr;

    printf("Enter a number:");
    scanf("%f",&number);

    ptr=squareRoot(&number);
    printf("square root of number:%.2f\n\n",*ptr);
    return 0;
}

float* squareRoot(float* ptr)
{
    *ptr=sqrt(*ptr);
    return ptr;
}
*/


/*
int main()
{
    char myletters[7]={'a','b','c','d','e','f','x'};

    printf("ilk elemanin adresi:%x\n\n",&myletters[0]);
    printf("ilk elemanin adresi:%x\n\n",myletters);

    printf("ikinci elemanin adresi:%x\n\n",&myletters[1]);
    printf("ikinci elemanin adresi:%x\n\n",myletters+1);

    printf("üçüncü elemanin adresi:%x\n\n",&myletters[2]);
    printf("üçüncü elemanin adresi:%x\n\n",myletters+2);

    printf("ilk elemanin deger:%x\n\n",myletters[0]);
    printf("ilk elemanin deger:%x\n\n",*myletters);
    
    printf("ilk elemanin deger:%x\n\n",myletters[1]);
    printf("ilk elemanin deger:%x\n\n",*myletters+1);
    
    printf("ilk elemanin deger:%x\n\n",myletters[2]);
    printf("ilk elemanin deger:%x\n\n",*myletters+2);  
    return 0;
} 
// ilk elemanin adresi=arrayin adı
*/




/*
int main()
{
    char myletter[5]={'x','y','z','a','f'};
    int mynumbers[5]={7,8,9,5,3};
    int i;

    for ( i = 0; i < 5; i++)
    {
        printf("mynumber[%d]:%d\n",i,*(mynumbers+i));//number value
    }
    

    for ( i = 0; i < 5; i++)
    {
        printf("myletter[%d]:%x\n",i,(myletter+i));//letter address
    }
    
}
*/


void myarray(int*,int);
int main()
{
    int numbers[6]={1,2,3,4,5,6};
    int i;
    int size;
    size=sizeof(numbers)/sizeof(numbers[0]);
    printf("previous\n");
    for ( i = 0; i < size; i++)
    {
        printf("numbers[%d]:%d\n",i,numbers[i]);
    }
    myarray(numbers,size);
    printf("next\n");
    for ( i = 0; i < size; i++)
    {
        printf("numbers[%d]:%d\n",i,numbers[i]);
    }
    return 0;
}
void myarray(int* numbers,int size){
    int j=0;
    for ( j = 0; j < size; j++)
    {
        *(numbers+j) *=3;
    }
    
}