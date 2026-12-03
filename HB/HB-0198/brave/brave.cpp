#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,b,y,r;
int a[500005],x[500005];
void f(int k,int p){
    if(a[k]<=b){
        y=x[k];
        b+=a[k];
        int l=p;
        r=r-l*(x[k]-y);
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            bool t[500005];
            cin>>b>>y>>r;
            if(y>x[n]){
                cout<<b<<" ";
                continue;
            } 
            else {
                while(r>=0){
                    int k=lower_bound(x+1,x+n+1,y)-x;
                    if(a[k]>b && a[k-1]>b && t[k-1]==0){
                        cout<<b<<"\n";
                        break;
                    }else if(t[k]==0){
                        f(k,1);
                    }
                    //else if{
                    //         cout<<b<<" ";
                            
                    //     }
                    //     else if(a[k-1]<=b && t[k-1]==0){
                    //         f(k-1,-1);
                    //     } 
                }
                cout<<b<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}
//g++ brave.cpp -o brave -o2 -std=c++14 -static