#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        long int a,b,bit=0;
        cin>>a>>b;
        long int ans,test;
        long int x=0,max1=max(a,b),min1=min(a,b);
        test=max1-min1;
        if(test==1){
            cout<<max1*min1<<endl;
            continue;
        }
        if(min1==1||max1==min1){
            cout<<max1<<endl;
            continue;
        }
        while((max1+x)%(min1+x)!=0) x++;
        cout<<max1+x<<endl;
    }
    return 0;
}
