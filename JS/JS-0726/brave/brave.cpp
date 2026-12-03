#include<bits/stdc++.h>
using namespace std;
int c,T,n,q,a[500005],x[500005];
void f(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    for(int i=1;i<=n;i++)
        cin>>x[i];
    while(q--){
        int b,y,t,m=n+1;
        bool f=true;
        cin>>b>>y>>t;
        for(int i=1;i<=n;i++){
            if(x[i]>y){
                m=i;
                break;
            }
        }
        int last=y;
        while(true){
            if(f){
                if(t<x[m]-last){
                    cout<<b<<endl;
                    break;
                }
                t-=(x[m]-last);
                last=x[m];
                if(b<a[m]){
                    m--;
                    f=false;
                    continue;
                }
                b-=a[m];
                m++;
                if(m==n+1){
                    cout<<b<<endl;
                    break;
                }
            }
            else{
                if(t<last-x[m]){
                    cout<<b<<endl;
                    break;
                }
                t-=(last-x[m]);
                last=x[m];
                if(b<a[m]){
                    m++;
                    f=true;
                    continue;
                }
                b-=a[m];
                m--;
                if(m==0){
                    cout<<b<<endl;
                    break;
                }
            }
        }
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--)
        f();
    return 0;
}
