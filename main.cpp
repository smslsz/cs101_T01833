#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int tt;
    cin>>tt;
    while(tt--){
        int n,k;
        cin>>n>>k;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        while(k--){
            if(!next_permutation(a,a+n)){
                for(int i=0;i<n;i++){
                    a[i]=i+1;
                }
            }
        }
        for(int i=0;i<n;i++){
            cout<<a[i]<<' ';
        }
        cout<<'\n';
    }
    return 0;
}