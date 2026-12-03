#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a0,k0,r;
long long a[500005],k[500005];
int visit[500005];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){cin>>k[i];}
        for(int i=1;i<=n;i++){cin>>a[i];}
        while(q--){
            memset(visit,0,sizeof(visit));
            cin>>k0>>a0>>r;
            int d=0,pos=0;
            if(a0<a[1])pos=1;
            else if(a0>a[n]){cout<<k0<<" ";continue;}
            else{
                int l=1,r=n,mid;
                while(l<r){
                    mid=(l+r)>>1;
                    if(a0<a[mid]){r=mid;}
                    else l=mid+1;
                }
                pos=a0<a[mid]?mid:mid+1;
            }
            while(true){
                if(pos==0||pos==n+2||r==0)break;
                if(d==0){
                    if(visit[pos]==1){pos++;continue;}
                    if(r<a[pos]-a0)break;
                    r-=(a[pos]-a0);
                    a0=a[pos];
                    if(k0<k[pos]){
                        if(k0<k[pos-1])break;
                        d=1;
                        pos--;
                    }
                    else{
                        k0+=k[pos];
                        visit[pos]=1;
                        pos++;
                    }
                }
                else{
                    if(visit[pos]==1){pos--;continue;}
                    if(r<a0-a[pos])break;
                    r-=(a0-a[pos]);
                    a0=a[pos];
                    if(k0<k[pos]){
                        if(k0<k[pos+1])break;
                        d=0;
                        pos++;
                    }
                    else{
                        k0+=k[pos];
                        visit[pos]=1;
                        pos--;
                    }
                }
            }
            cout<<k0<<" ";
        }
        cout<<endl;
    }
    return 0;
}//12pts
