#include <iostream>
using namespace std;
void binary_search(int n,int list[], int ele){
    int found=0,index=0;
    int top=n-1,bottom=0,middle;
    do{
        middle=(top+bottom)/2;
        if(ele==list[middle])
            found=1;
        else{
            if(ele<list[middle])
                top=middle-1;
            else
                bottom=middle+1;
        }
    }while (found==0&&top>=bottom);
    if(found==0){
        index=-1;
        cout<<"the element was not found";}
    else{
        index=middle;
    cout<<"\nthe element "<<ele<<" was found at index "<< index<<endl;
    }
}
void linear_search(int n, int list[], int ele){
    int index=-1;
    for(int i=0;i<n;i++){
        if(list[i]==ele){
            index=i;
            break;
        }
    }
    if(index!=-1)
    	cout<<"the element "<<ele<<" was found at index "<< index<<endl;
    else
    	cout<<"the element was not found";
}
void simple_sort(int n, int list[]){
    for(int i=0;i<=n-2;i++){
        for(int j=i+1; j<=n-1;j++){
            if(list[i]>list[j]){
                int temp=list[i];
                list[i]=list[j];
                list[j]=temp;
            }
        }
    }
    cout<<"sorted list: ";
    for(int i=0; i<n;i++){
    	cout<< list[i]<<" ";
	}
}
void bubble_sort(int n,int list[]){
    int temp;
    for(int i=n-2;i>=0;i--){
        for(int j=0;j<=i;j++)
            if(list[j]>list[j+1]){
                temp=list[j];
                list[j]=list[j+1];
                list[j]=temp;
            }
    }
    cout<<"sorted list: ";
    for(int i=0; i<n;i++){
    	cout<< list[i]<<" ";
	}
}
void selection_sort(int n, int list[]){
    int minindex, temp;
    for(int i=0;i<=n-2;i++){
        minindex=i;
        for(int j=i+1;j<=n-1;j++)
            if(list[j]<list[minindex])
            minindex=j;
        if(minindex !=i){
                temp=list[i];
                list[i]=list[minindex];
                list[minindex]=temp;
            }
    }
    cout<<"sorted list: ";
    for(int i=0; i<n;i++){
    	cout<< list[i]<<" ";
	}
}
void insersion_sort(int n, int list[]){
    for(int i=1;i<=n-1;i++){
        for(int j=i;j>=1;j--){
            if(list[j-1]>list[j]){
                int temp = list[j];
                list[j]=list[j-1];
                list[j-1]=temp;
            }
            else
                break;
        }
    }
    cout<<"sorted list: ";
    for(int i=0; i<n;i++){
    	cout<< list[i]<<" ";
	}
}
void binary_insersion_sort(int n, int list[]){
      for(int i=1;i<=n-1;i++){
    int top=i-1,bottom=0,pos=list[i];
    while (top>=bottom){
        int mid=bottom+(top-bottom)/2;
        if(list[mid]<pos){
            bottom=mid+1;
        }
         else
            top=mid-1;
    }
    for(int j=i;j>bottom;j--){
        list[j]=list[j-1];
    }
    list[bottom]=pos;
}
cout<<"sorted list: ";
    for(int i=0; i<n;i++){
    	cout<< list[i]<<" ";
	}
}
int main(){
    int n,op1,op2,ele;;
    cout << "enter the number of elements in the list"<<endl;
    cin>>n;
    int list[n];
    for(int i=0;i<n;i++){
        cout<<"enter the "<<i+1<<"th element"<<endl;
        cin>>list[i];
    }
    cout<<"\nenter:\n\t 1 if you want to search to an element \n\t 2 if you want to sort it"<<endl;
    cin>>op1;
    switch (op1)
    {
    case 1:
        cout<<"enter the element to search"<<endl;
        cin>>ele;
        cout<<"enter:\n\t 1 to use simple search\n\t 2 to use binary search"<<endl;
        cin>>op2;
        break;
    case 2:
        cout<<"enter:\n\t1 for simple sort \n\t2 for bubble sort \n\t3 for selection sort\n\t4 for insersion sort\n\t5 for binary insersion sort"<<endl;
        cin>>op2;
        break;
    default:
        cout<<"try again";
        break;
    }
    switch (op2)
    {
    case 1:
        if(op1==1)
            linear_search(n,list,ele);
        else
            simple_sort(n, list);
        break;
    case 2:
        if(op1==1){
            simple_sort(n,list);
            binary_search(n,list,ele);
        }
        else
            bubble_sort(n, list);
        break;
    case 3:
            selection_sort(n, list);
        break;
    case 4:
            insersion_sort(n, list);
        break;
    case 5:
            binary_insersion_sort(n,list);
        break;
    default:
        break;
    }
return 0;
}