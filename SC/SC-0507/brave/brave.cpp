#include<bits/stdc++.h>
using namespace std;
long long n,q,a[500005],x[500005],ml[500005],mr[500005],s[500005],ma,u,v,w,ttt,id;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>id>>ttt;
    while(ttt--){
        cin>>n>>q;
        x[0]= -1e18;
        x[n+1]=1e18;
        ml[0]=0;mr[n+1]=0;s[0]=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
            ml[i]=max(ml[i-1],a[i]);
        }s[n+1]=s[n];
        ml[n+1]=ml[n];
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=n;i>=0;i--){
            mr[i]=max(mr[i+1],a[i]);
        }
        for(int i=1;i<=q;i++){
            cin>>u>>v>>w;
            int l=1,r=n+1,f=1,kk=0;
            while(l!=r){
                int mid=l+r>>1;
                if(x[mid]<v) l=mid+1;
                else r=mid;
            }
            l=r-1;
            while(1){
                if(f==1){
                    if(u>=mr[r]){
                        int ll=1,rr=n+1;
                        while(ll!=rr){
                            int mid=ll+rr>>1;
                            if(x[mid]<=v+w) ll=mid+1;
                            else rr=mid;
                        }
                        u+=max(s[ll-1]-s[r-1],0ll);
                        break;
                    }
                    if(w<(x[r]-v)){
                        break;
                    }
                    w-=(x[r]-v);
                    v=x[r];
                    if(a[r]<=u){
                        u+=a[r];
                        r++;
                        kk=0;
                    }
                    else{
                        if(kk==1){
                            break;
                        }
                        f=0;
                        kk=1;
                    }
                }
                else{
                    if(u>=ml[l]){
                        int ll=0,rr=n;
                        while(ll!=rr){
                            int mid=ll+rr+1>>1;
                            if(x[mid]>=v-w) rr=mid-1;
                            else ll=mid;
                        }
                        u+=max(s[l]-s[ll],0ll);
                        break;
                    }
                    if(w<(v-x[l])){
                        break;
                    }
                    w-=(v-x[l]);
                    v=x[l];
                    if(a[l]<=u){
                        u+=a[l];
                        l--;
                        kk=0;
                    }
                    else{
                        if(kk==1){
                            break;
                        }
                        f=1;
                        kk=1;
                    }
                }
            }
            cout<<u<<' ';
        }
        cout<<'\n';
    }
    return 0;
}