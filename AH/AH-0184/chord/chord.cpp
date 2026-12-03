#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C,t;
    cin>>C>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        int c=b-a;
        if(a==c){
            cout<<b<<endl;
            continue;
        }
        if(a<=c){
            if(c%a==0) cout<<b<<endl;
            else {
                /*int m=c/a;
                cout<<m<<" ";
                while(c%m!=0) m++;
                cout<<c/m-a+b<<endl;
                */
                int m=a;
                while(c%a!=0) a++;
                cout<<b+a-m<<endl;
            }
        }
        else {
            int m,n;
            m=a/c;
            n=b/c;
            if(a%c!=0) m++;
            if(b%c!=0) n++;
            cout<<m*n*c<<endl;
        }
    }
    return 0;
}
