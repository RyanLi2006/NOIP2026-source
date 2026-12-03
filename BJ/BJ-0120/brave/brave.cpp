#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

ll read(){
    ll igt=0,sgn=1;
    char c=getchar();
    while(c<'0' or c>'9'){
        if(c=='-'){
            sgn=-1;
        }
        c=getchar();
    }
    while(c<='9' and c>='0'){
        igt=(igt<<3)+(igt<<1)+c-'0';
        c=getchar();
    }
    return igt*sgn;
}

const int maxn=int(5e5+5);

ll st[maxn][25];
ll x[maxn];
ll lg[maxn];
ll pre[maxn];

ll query(ll l,ll r){
    ll len=(r-l+1);
    return max(st[l][lg[len]],st[r-(1<<lg[len])+1][lg[len]]);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c=read(),t1=read();
    ll mkn=2;

    while(t1--){
        ll n=read(),q=read();
        for(ll i=1;i<=n;i++){
            st[i][0]=read();
            pre[i]=pre[i-1]+st[i][0];
        }
        cnt[0]=cnt[n+1]=0;
        if(mkn<n){
            for(ll i=mkn;i<=n;i++){
                lg[i]=lg[i/2]+1;
            }
            mkn=n;
        }
        x[0]=0;
        x[n+1]=0;
        for(ll i=1;i<=n;i++){
            x[i]=read();
        }

        for(ll j=1;j<=lg[n];j++){
            for(ll i=1;i+(1<<j)-1<=n;i++){
                st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
            }
        }
        while(q--){
            ll atk=read(),pos=read(),t=read();
            ll rot=1;
            ll lpos=upper_bound(x+1,x+1+n,pos)-x-1;
            ll rpos=lpos+1;

            if(x[rpos]-pos>t){
                printf("%lld ",atk);
                //printf("Error!\n");
                continue;
            }
            else{
                t-=(x[rpos]-pos);
                pos=rpos;
            }

            while(t>=0){
                if(rot==1){
                    if(pos>n){
                        break;
                    }
                    ll l=pos,r=n;
                    while(l<r){
                        ll mid=(l+r+1)/2;
                        if(query(pos,mid)<=atk){
                            l=mid;
                        }
                        else{
                            r=mid-1;
                        }
                    }
                    if(query(pos,l)>atk){
                        if(lpos<0){
                            break;
                        }
                        if(query(lpos,lpos)>atk){
                            break;
                        }
                        rot=0;
                        t-=(x[pos]-x[lpos]);
                        pos=lpos;
                        continue;
                    }
                    if(x[l]-x[pos]>t){
                        ll tmp=upper_bound(x+pos,x+l+1,x[pos]+t)-1-x;
                        t-=(x[tmp+1]-x[pos]);
                        rpos=tmp+1;
                        atk+=(pre[tmp]-pre[pos-1]);
                        pos=rpos;
                        cnt[rpos]++;
                    }
                    else{
                        t-=(x[l+1]-x[pos]);
                        rpos=l+1;
                        atk+=(pre[l]-pre[pos-1]);
                        pos=rpos;
                        cnt[rpos]++;
                    }
                }
                else if(rot==0){
                    if(pos<1){
                        break;
                    }
                    ll l=1,r=pos+1;
                    while(l<r){
                        ll mid=(l+r)/2;
                        if(query(mid,pos)<=atk){
                            r=mid;
                        }
                        else{
                            l=mid+1;
                        }
                    }
                    if(query(l,pos)>atk){
                        if(rpos>n){
                            break;
                        }
                        if(query(rpos,rpos)>atk){
                            break;
                        }
                        rot=1;
                        t-=(x[rpos]-x[pos]);
                        pos=rpos;
                        continue;
                    }
                    if(x[pos]-x[l]>t){
                        ll tmp=lower_bound(x+l,x+pos+1,x[pos]-t)-x;
                        t-=(x[pos]-x[tmp-1]);
                        lpos=tmp-1;
                        atk+=(pre[pos]-pre[tmp-1]);
                        pos=lpos;
                    }
                    else{
                        t-=(x[pos]-x[l-1]);
                        lpos=l-1;
                        atk+=(pre[pos]-pre[l-1]);
                        pos=lpos;
                    }
                }
                else{
                    printf("Error!\n");
                }
            }
            printf("%lld ",atk);
            //printf("Error\n");
        }
        printf("\n");
    }
    return 0;
}
