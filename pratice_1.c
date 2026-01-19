// #include<stdio.h>
// int main(){
//     int a[5] ={30,20,50,60};
//     for(int i=0;i<5;i++){
//         printf("%d,",a[i]);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a[10]= {10,29,38,45};
//     int n=4;
//     int pos=2;
//     int value = 25;
//     for (int i =n;i>pos;i--){
//         a[i]=a[i-1];
//     }
//     a[pos]=value;
//     n++;
//     for(int i=0;i<n;i++){
//         printf("%d,",a[i]);
//     }
//     return 0;
// }


// liner search
// #include<stdio.h>
// int main(){
//     int a[5]={10,20,35,36,54};
//     int key = 20;
//     int i, found= -1;
//     for(i=0;i<5;i++){
//         if(a[i]==key){
//             found=i;
//             break;
//         }
//     }
//     if(found==-1)
//     printf("Element not found");
//     else
//     printf("Element found at index %d",found);
//     return 0;
// }

// #include <stdio.h>
// int main(){
//     int a[10]=  {10,29,49,38,40};
//     int key = 49;
//     int i, found= -1;

//     for(i=0;i<5;i++){
//         if(a[i]==key){
//             found=i;
//             break;
//         }
//     }
//     if(found==1)
//     printf("Element not found");
//     else
//     printf("element found at index %d",found);
//     return 0 ;
// }

#include <stdio.h>
int main(){
    int a[6] = {10,20,30,40,50,60};
    int key = 60;
    int low= 0, high=5;
    int mid , found = -1 ;

 
    while (low<=high)
    {
        mid = (low+high)/2;
        if(a[mid]==key){
            found=mid;
            break;
        }
        else if(key>a[mid]){
           low = mid +1;
        }
        else{
            high = mid-1 ;
        }
    }
    
    if(found== -1)
     printf("Element not found");
     else
     printf("element found at index %d",found);
     return 0;
}