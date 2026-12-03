#include<bits/stdc++.h>
#define N 500005
using namespace std;
long long c,t,a[N],x[N],b[N],y[N],r[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>c>>t;
    long long n,q;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            cin>>b[i]>>y[i]>>r[i];
            long long ri=1,t=0,l,st=0;
            while(x[ri]<y[i]&&ri<=n) ri++;
            if(ri==n+1){
            	cout<<b[i]<<" ";
            	continue;
			}
            l=ri-1;
            while(r[i]){
                if(!t){
                    if(a[ri]<=b[i]){
                        if(r[i]<x[ri]-y[i]){
                            r[i]=0;
                        }else{
                            r[i]-=x[ri]-y[i];
                            b[i]+=a[ri];
                            y[i]=x[ri];
                            ri++;
                            st=0;
                            if(ri>n) r[i]=0;
                        }
                    }else{
                        if(r[i]<x[ri]-y[i]){
                            r[i]=0;
                        }else{
                            r[i]-=x[ri]-y[i];
                            y[i]=x[ri];
                            t=1;
                            if(st) break;
                            st=1;
                        }
                    }
                }else{
                    if(a[l]<=b[i]){
                        if(r[i]<y[i]-x[l]){
                            r[i]=0;
                        }else{
                            r[i]-=y[i]-x[l];
                            b[i]+=a[l];
                            y[i]=x[l];
                            l--;
                            st=0;
                            if(l<1) r[i]=0;
                        }
                    }else{
                        if(r[i]<y[i]-x[l]){
                            r[i]=0;
                        }else{
                            r[i]-=y[i]-x[l];
                            y[i]=x[l];
                            t=0;
                            if(st) break;
                            st=1;
                        }
                    }
                }
            }
            cout<<b[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
