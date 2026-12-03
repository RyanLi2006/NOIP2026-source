#include<bits/stdc++.h>
#define ll long long 
using namespace std;
ll read(){
    ll x=0,f=1;char c=getchar();
    while(!isdigit(c)&&c!='-') c=getchar();
    if(c=='-') f=-1;
    while(!isdigit(c)) c=getchar();
    while(isdigit(c)){
        x=x*10+c-'0';
        c=getchar();
    }
    return f*x;
}
const int N=5e5+10;
ll c,T,n,q,sum[N];
struct node{
    ll x,a;
};
node v[N];
bool cmp(node x1,node x2){
    return x1.x<x2.x;
}
ll findx(ll y){
    int l=1,r=n,s=r;
    while(l<=r){
        int mid=(l+r)>>1;
        if(v[mid].x>y) r=mid-1,s=mid;
        else l=mid+1; 
    }
    return s;
}
ll findlx(ll y){
    int l=1,r=n,s=n;
    if(y<v[1].x) return 0;
    while(l<=r){
        int mid=(l+r)>>1;
        if(v[mid].x<y) l=mid+1,s=mid;
        else r=mid-1;
    }
    return s;
}
ll maxn[N];
int findmx(ll b){
    int l=1,r=n,s=0;
    while(l<=r){
        int mid=(l+r)>>1;
        if(maxn[mid]<=b) s=mid,l=mid+1;
        else r=mid-1;
    }
    return s;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read();T=read();
    while(T--){
        n=read();q=read();
        for(int i=1;i<=n;i++) v[i].a=read();
        for(int i=1;i<=n;i++) v[i].x=read();
        stable_sort(v+1,v+n+1,cmp);
        //cout<<T<<"!!!"<<endl;
        if(c<=9&&c!=3){
            while(q--){
                ll b=read(),y=read(),r=read();
                if(y>v[n].x){
                    printf("%lld ",b);
                    continue;
                }
                int l1=findx(y)-1,r1=l1+1,dir=1;
                if(r<v[r1].x-y){
                    printf("%lld ",b);
                    continue;
                }
                if(v[r1].a<=b) b=b+v[r1].a,r-=(v[r1].x-y);
                else dir=-2,r-=(v[r1].x-y);
                while(r>0){
                    if(r1==n&&dir==1) break;
                    if(l1==1&&dir==-1) break;
                    if(dir==1){
                        ll dealt=v[r1+1].x-v[r1].x;
                        if(r>=dealt){
                            if(v[r1+1].a<=b){
                                r1++;b+=v[r1].a;r-=dealt;
                            }
                            else{
                                r1++;dir=-2;r-=dealt;
                            }
                        }
                        else break;
                    }
                    else if(dir==2){
                        ll dealt=v[r1].x-v[l1].x;
                        if(r>=dealt){
                            if(v[r1].a<=b){
                                b+=v[r1].a;r-=dealt;dir=1;
                            }
                            else break;
                        }
                        else break;
                    }
                    else if(dir==-1){
                        ll dealt=v[l1].x-v[l1-1].x;
                        if(r>=dealt){
                            if(v[l1-1].a<=b){
                                l1--;b+=v[l1].a;r-=dealt;
                            }
                            else{
                                l1--;dir=2;r-=dealt;
                            }
                        }
                        else break;
                    }
                    else{
                        ll dealt=v[r1].x-v[l1].x;
                        if(r>=dealt){
                            if(v[l1].a<=b){
                                b+=v[l1].a;r-=dealt;dir=-1;
                            }
                            else break;
                        }
                        else break;
                    }
                }
                printf("%lld ",b);
            }
            printf("\n");
        }
        if(15<=c&&c<=17){
            for(int i=1;i<=n;i++) sum[i]=sum[i-1]+v[i].a;
            maxn[1]=v[1].a;
            for(int i=2;i<=n;i++){
                //b->b+sum[i-1]
                maxn[i]=max(maxn[i-1],v[i].a-sum[i-1]);
            }
            while(q--){
                ll b=read(),j=read(),r=read();
                int ad1=findx(r+j)-1,ad2=findmx(b);
                int ad=min(ad1,ad2);
                printf("%lld ",b+sum[ad]);
            }
            printf("\n");
        }
        if(c==3||c==10||c==11||c==12){
            for(int i=1;i<=n;i++) sum[i]=sum[i-1]+v[i].a;
            while(q--){
                ll b=read(),y=read(),r=read();
                if(y>v[n].x){
                    printf("%lld ",b);
                    continue;
                }
                int l1=findx(y)-1,r1=l1+1,dir=1;
                if(r<v[r1].x-y){
                    printf("%lld ",b);
                    continue;
                }
                if(v[r1].a<=b) b=b+v[r1].a,r-=(v[r1].x-y);
                else dir=-2,r-=(v[r1].x-y);
                while(r>0){
                    if(b>=30) break;
                    if(r1==n&&dir==1) break;
                    if(l1==1&&dir==-1) break;
                    if(dir==1){
                        ll dealt=v[r1+1].x-v[r1].x;
                        if(r>=dealt){
                            if(v[r1+1].a<=b){
                                r1++;b+=v[r1].a;r-=dealt;
                            }
                            else{
                                r1++;dir=-2;r-=dealt;
                            }
                        }
                        else break;
                    }
                    else if(dir==2){
                        ll dealt=v[r1].x-v[l1].x;
                        if(r>=dealt){
                            if(v[r1].a<=b){
                                b+=v[r1].a;r-=dealt;dir=1;
                            }
                            else break;
                        }
                        else break;
                    }
                    else if(dir==-1){
                        ll dealt=v[l1].x-v[l1-1].x;
                        if(r>=dealt){
                            if(v[l1-1].a<=b){
                                l1--;b+=v[l1].a;r-=dealt;
                            }
                            else{
                                l1--;dir=2;r-=dealt;
                            }
                        }
                        else break;
                    }
                    else{
                        ll dealt=v[r1].x-v[l1].x;
                        if(r>=dealt){
                            if(v[l1].a<=b){
                                b+=v[l1].a;r-=dealt;dir=-1;
                            }
                            else break;
                        }
                        else break;
                    }
                }
                if(r>0&&b>=30){
                    if(dir==-1){
                        int ad=findlx(v[l1].x-r);
                        if(l1!=0) 
                        b=b+sum[l1-1]-sum[ad];
                    }
                    if(dir==1){
                        int ad=min(findx(r+v[r1].x)-1,n);
                        b=b+sum[ad]-sum[r1];
                    }
                }
                printf("%lld ",b);
            }
            printf("\n");
        }
    }
    return 0;
}