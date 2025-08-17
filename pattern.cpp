#include<iostream>
using namespace std;

int main(){
    /*
    int n;
    cin>>n;
    cout<<"pl"<<endl;

    int i = 1;
    while(i<=n) {
        int j = 1;
        while(j<=n) {
            cout << "*";
        j++;
        }
        cout << endl;
        i++;
    }
    return 1;
    
   int n;
   cin>>n;

   int i = 1;
   while(i<=n) {
        int j = 1;
        while(j<=n) {
        cout<<n-j+1;
        j++;
        }
        cout<<endl;
        i++;
   }
   
    
   int n;
   cin>>n;

   int i = 1;
   int count = 1;
   
   while(i<=n) {
        int j = 1;
        while(j<=n){
            cout << count << " ";
            count = count + 1;
            j++;
        }
        cout << endl;
        i++;
   }
        
    int n;
    cin>>n;

    int row = 1;
    while(row<=n) {
        int col = 1;
        while(col<=row) {
            cout << "*";
            col = col + 1;

        }
        cout << endl;
        row++;
    }
    
 
    int n;
    cin>>n;

    int row = 1;
    while(row<=n) {
        int col = 1;
        while(col<=row) {
            cout << row;
            col++;
        }
        cout<<endl;
        row++;
    }
    
   int n;
   cin>>n;

   int row = 1;
   int count = 1;
   while(row<=n) {
    int col = 1;
    while (col<=row) {
        cout << count <<" ";
        count = count + 1;
        col++;
    }
    cout << endl;
    row++;
   }
    
   int n;
   cin>> n;

   int row = 1;
   
   while(row<=n) {
    int col = 1;
    while(col<=row) {
        
        cout << row + col -1<<" ";
        
        col++;
    }
    cout << endl;
    row++;
   }
    */
   int n;
   cin>>n;

    int row = 1;
        while(row<=n) {
            int col = 1;
            while(col<=row){
            cout << row - col + 1 <<" ";
            col++;
        }   
            cout << endl;
            row++;
        }
}
    
