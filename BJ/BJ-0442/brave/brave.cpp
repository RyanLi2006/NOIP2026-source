#include<bits/stdc++.h>
using namespace std;
long long int c,q,qq,n,a[500005],x[500005],flag,place[500005],power[500005],t[500005],j,vis[500005],f,mid,l,r,sum[500005],su[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>q;
    c=15;
    while(q--){
        cin>>n>>qq;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        for(int i=1;i<=qq;i++)
            cin>>power[i]>>place[i]>>t[i];
        if(c==15||c==16||c==17){
            for(int i=1;i<=n;i++){
                sum[i]+=sum[i-1];
            }
            for(int i=1;i<=qq;i++){
                l=1;
                r=n;
                while(l<=r){
                    mid=(l+r)>>1;
                    if(a[mid]-sum[mid-1]<=power[i]){
                        l=mid+1;
                    }else r=mid-1;
                }
                cout<<power[i]+sum[mid]<<" ";
            }
        }
        for(int i=1;i<=qq;i++){
            flag=1;
            if(place[i]>x[n]){
                cout<<power[i]<<" ";
                continue;
            }
            l=1;
            r=n;
            while(l<=r){
                    mid=(l+r)>>1;
                if(x[mid]>=place[i]){
                    r=mid-1;
                }else l=mid+1;
            }
            f=1;
            j=mid;
            while(f){
                if(place[i]>x[n]&&flag)break;
                if(place[i]<x[1]&&!flag)break;

                if(flag){
                    while(1){
                        if(vis[j]!=i&&x[j]>place[i])break;
                        j++;
                        if(j>n){
                            f=0;
                            break;
                        }
                    }
                }else{
                    while(1){
                        if(vis[j]!=i&&x[j]<place[i])break;
                        j--;
                        if(j<1){
                            f=0;
                            break;
                        }
                    }
                }
                if(flag){
                    t[i]-=x[j]-place[i];
                    place[i]=x[j];
                    if(t[i]<0)break;
                    if(power[i]>=a[j]){
                        power[i]+=a[j];
                        vis[j]=i;
                    }else flag=0;
                }else{
                    t[i]-=place[i]-x[j];
                    place[i]=x[j];
                    if(t[i]<0)break;
                    if(power[i]>=a[j]){
                        power[i]+=a[j];
                        vis[j]=i;
                    }else break;
                }
            }
            cout<<power[i]<<" ";
        }
        cout<<"\n";
        for(int i=1;i<=n;i++)vis[i]=0;
    }
    return 0;
}
