#include<iostream>
using namespace std;
int main(){
    int code[100];
    string name[100];
    int qty[100];
    float price[100];
    int option,number,i,j;
   
    do
    {
     cout<<"============Product Management============"<<endl;
    cout<<"||           1. Input Product            ||"<<endl;
    cout<<"||           2. Output Product           ||"<<endl;
    cout<<"||           3. Search Product           ||"<<endl;
    cout<<"||           4. Update Product           ||"<<endl;
    cout<<"||           5. Delete Product           ||"<<endl;
    cout<<"||           6. Exit                     ||"<<endl;
    cout<<"============================================"<<endl;
        cout<<"PLease You One Option:";cin>>option;
        switch(option){
            case 1:{
                cout<<"\nHow many product you want to input?:";cin>>number;
                for(i=0;i<number;i++){
                    cout<<"\n============>Product("<<i+1<<")<==========="<<endl;
                    cout<<"Enter Code Of Product:";cin>>code[i];
                    cout<<"Enter Name Of Product:";cin>>name[i];
                    cout<<"Enter QTY Of Product:";cin>>qty[i];
                    cout<<"Enter Price Of Product($):";cin>>price[i];
                }
                cout<<"\n\x1B[32m=============>You Input Product Already<==============\033[0m"<<endl;
            }break;

            case 2:{
                cout<<"===============>Your Order<=============="<<endl;
                for(i=0;i<number;i++){
                    cout<<"Code :" <<code[i]<<" \t"<<"Name: "<<name[i]<<" \t"<<"QTY: "<<qty[i]<<" \t"<<" Price:"<<price[i]<<" $"<<endl;
                }
            }break;

            case 3:{
                cout<<"\n======>Search By Code Product<======="<<endl;
                int search_code;
                bool found=false;
                cout<<"Enter Code Product Do You To Search:";cin>>search_code;
                for(i=0;i<number;i++){
                    if (code[i]==search_code)
                    {
                       
                        cout<<"Code :" <<code[i]<<" \t"<<"Name: "<<name[i]<<" \t"<<"QTY: "<<qty[i]<<" \t"<<" Price:"<<price[i]<<" $"<<endl;
                        cout<<"\x1B[32m========>Your Product Found At Product("<<i+1<<")<========\033[0m"<<endl;
                        found=true;
                        
                    }
                    
                }
                if( !found){
                     cout<<"\x1B[91m=========>Your Code Is No Product<==========\x1B[0m"<<endl;
                }
                
                

            }break;
        }
    } while (option<7);
    
}