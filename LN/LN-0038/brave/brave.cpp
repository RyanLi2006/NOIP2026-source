#include<bits/stdc++.h>
using namespace std;
long long c,T,n,q,a[500010],x[500010],sum[500010],b,y,r,ml,mr,v[60],num=0,ans;
int find(long long k){
    if(k<x[1]){
        return 1;
    }
    if(k<x[2]){
        return 2;
    }
    int l=1,r=n,mid;
    while(l<r){
        mid=(l+r)>>1;
        if(k<x[mid]){
            r=mid;
        }else{
            l=mid+1;
        }
    }
    if(l+1<=n && k>x[l] && k<x[l+1]){
        return l+1;
    }
    if(l-1>=1 && k<x[l] && k>x[l-1]){
        return l;
    }
    return l-1;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;++i){
            cin>>a[i];
        }
        for(int i=1;i<=n;++i){
            cin>>x[i];
        }
        if(c>=15 && c<=17){
            num=0;
            for(int i=1;i<=n;++i){
                sum[i]=sum[i-1]+a[i];
                if(i!=1 && sum[i]>sum[i-1]*2){
                    v[++num]=i;
                }
            }
            v[num+1]=n+1;
            while(q--){
                cin>>b>>y>>r;
                int id=find(y+r);
                bool cmp=true;
                while(y+r>=x[id+1] && id+1<=n){
                    ++id;
                    cmp=false;
                }
                while(cmp && y+r<x[id] && id-1>=1){
                    --id;
                }
                if(b<a[1] || y+r<x[1]){
                    printf("%lld ",b);
                    continue;
                }
                ans=0;
                for(int i=1;i<=num;++i){
                    if(sum[v[i]-1]*2+b>=sum[v[i]]){
                        ans=sum[v[i+1]-1];
                    }else{
                        break;
                    }
                }
                printf("%lld ",min(ans+b,sum[id]+b));
            }
            printf("\n");
            continue;
        }
        while(q--){
            cin>>b>>y>>r;
            int id=find(y);
            if(r<x[id]-y || y>x[n]){
                printf("%lld ",b);
                continue;
            }
            r-=x[id]-y;
            bool cmp1=true,cmp2=false;
            ml=id-1;
            mr=id;
            while(true){
                if(b>=a[id]){
                    b+=a[id];
                    if(cmp1){
                        ++mr;
                        r-=x[mr]-x[id];
                        id=mr;
                    }else{
                        --ml;
                        r-=x[id]-x[ml];
                        id=ml;
                    }
                    cmp2=false;
                }else{
                    if(cmp1){
                        r-=x[id]-x[ml];
                        id=ml;
                        cmp1=false;
                    }else{
                        r-=x[mr]-x[id];
                        id=mr;
                        cmp1=true;
                    }
                    if(cmp2){
                        break;
                    }
                    cmp2=true;
                }
                if((cmp1 && id>n) || (!cmp1 && id<=0) || r<0){
                    break;
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
