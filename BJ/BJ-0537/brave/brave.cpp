#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int n,q,c,t,a[N],x[N],f[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            int b,y,t,flag,pos=-1,k=0;
            cin>>b>>y>>t;
            for(int i=1;i<=n;i++)f[i]=1;
            for(int i=1;i<=n;i++)
                if(y<=x[i]){pos=i;break;}
            if(pos==-1||t-(x[pos]-y)<0){cout<<b<<" ";continue;}
            t-=x[pos]-y,y=x[pos];
            if(b<a[pos])flag=0;
            else b+=a[pos],flag=1,f[pos]=0;
            if(pos==n&&flag==1){cout<<b<<" ";continue;}
            while(t>0){
                // cout<<pos<<" "<<b<<" "<<flag<<"\n";
                if(flag){
                    for(int i=pos+1;i<=n;i++){
                        t-=x[i]-x[i-1];
                        if(t<0)break;
                        if(f[i]){
                            if(b<a[i]){pos=i;break;}
                            else b+=a[i],f[i]=0;
                        }if(i==n)k=1;
                    }
                }else{
                    for(int i=pos-1;i>0;i--){
                        t-=x[i+1]-x[i];
                        if(t<0)break;
                        if(f[i]){
                            if(b<a[i]){pos=i;break;}
                            else b+=a[i],f[i]=0;
                        }if(i==1)k=1;
                    }
                }flag^=1;if(k)break;
            }cout<<b<<" ";
        }cout<<"\n";
    }
}