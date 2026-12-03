#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e5+5;
long long c,t,n,q,b,y,r,a[MAXN],x[MAXN],mx[MAXN],sum[MAXN];
bool vis[MAXN];

long long bsearch(long long le,long long ri){
    if(ri-le==1){
        return ri;
    }
    long long mid=(le+ri)/2;
    if(x[le]<=y&&y<=x[mid]){
        return bsearch(le,mid);
    }else{
        return bsearch(mid,ri);
    }
}

int solve(){
    int pos;
    bool dir=true,flag=false;
    if(y<=x[1]){
        pos=1;
    }else if(y>=x[n]){
        return b;
    }else{
        pos=bsearch(1,n);
    }
    r-=x[pos]-y;
    int pre=pos,next=pos;
    //cout<<r<<"rr\n";
    while(r>=0){
        for(int i=next;i<=n;++i){
            if(x[i]-x[pre]>r){
                return b;
            }
            if(vis[i]){
                continue;
            }
            if(a[i]>b){
                next=i;
                r-=x[i]-x[pre];
                if(flag){
                    return b;
                }
                flag=true;
                break;
            }
            b+=a[i];
            //cout<<"next: "<<next<<endl;
            //cout<<"b: "<<b<<endl;
            vis[i]=true;
            flag=false;
            if(i>=n){
                return b;
            }
        }
        for(int i=pre-1;i>=1;--i){
            if(x[next]-x[i]>r){
                return b;
            }
            if(vis[i]){
                continue;
            }
            if(a[i]>b){
                //cout<<a[i]<<" "<<b<<endl;
                pre=i;
                r-=x[next]-x[i];
                if(flag){
                    return b;
                }
                flag=true;
                break;
            }
            b+=a[i];
            //cout<<"pre: "<<pre<<endl;
            //cout<<"b: "<<b<<endl;
            vis[i]=true;
            if(i<=1){
                return b;
            }
        }
    }
    return b;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;++i){
            cin>>a[i];
            mx[i]=max(mx[i-1],a[i]);
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;++i){
            cin>>x[i];
        }
        while(q--){
            memset(vis,0,sizeof(vis));
            cin>>b>>y>>r;
            cout<<solve()<<" ";
        }
        cout<<"\n";
    }
    return 0;
}