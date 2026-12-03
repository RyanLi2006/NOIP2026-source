#include<bits/stdc++.h>
const int N=5e5+11;
using namespace std;
int c,t;
int n,q;
long long a[N];
long long x[N];
int nxt[N],prv[N];
struct Node{
    long long b,y,r;
    int i;
}h[N];
bool cmp(Node a,Node b){
    return a.b<b.b;
}
bool cmp2(Node a,Node b){
    return a.r<b.r;
}
long long ans1[N],ans2[N];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i <= n;i++){
            cin>>a[i];
        }
        for(int i=1;i <= n;i++){
            cin>>x[i];
        }
        if(c<=9){
            while(q--){
                long long b,y,r;
                cin>>b>>y>>r;
                int st=0;
                nxt[n]=prv[1]=0;
                for(int i=1;i <= n;i++){
                    if(i!=n){
                        nxt[i]=i+1;
                    }
                    if(i>1){
                        prv[i]=i-1;
                    }
                    if(x[i]<y)  st=i; 
                }
                st++;
                if(st>n) cout<<b<<" ";
                else{
                    int P=1;
                    int now=st;
                    long long pst=y;
                    int lst=1;
                    while(1){
                        if(r<abs(pst-x[now])) break;
                        r-=abs(pst-x[now]);
                        // cout<<r<<' '<<pst<<' '<<x[now]<<"\n";
                        pst=x[now];
                        if(b>=a[now]){
                            b+=a[now];
                            nxt[prv[now]]=nxt[now];
                            prv[nxt[now]]=prv[now];
                            lst=1;
                        }else{
                            P^=1;
                            if(!lst) lst=-1;
                            else lst=0;
                        }
                        if(lst==-1) break;
                        bool F=1;
                        if(P){
                            if(!nxt[now]) F=0;
                            else now=nxt[now];
                        }else{
                            if(!prv[now]) F=0;
                            else now=prv[now];
                        }
                        if(!F) break;
                    }
                    cout<<b<<" ";
                }
            }
        }else{
            if(c>=15&&c<=17){
                long long L=-1000000001;
                for(int i=1;i <= q;i++){
                    cin>>h[i].b>>h[i].y>>h[i].r;
                    h[i].r+=h[i].y-L;
                    h[i].y=L;
                    h[i].i=i;
                }
                sort(h+1,h+q+1,cmp);
                int l=0,pst=1;
                long long sum=0;
                for(;pst<=n;pst++){
                    while(l<q&&h[l+1].b+sum<a[pst]){
                        l++;
                        ans1[h[l].i]=h[l].b+sum;
                    }
                    sum+=a[pst];
                }
                for(int i=l+1;i <= q;i++)ans1[h[i].i]=sum+h[i].b;
                sort(h+1,h+q+1,cmp2);
                pst=1,l=0;
                sum=0;
                for(;pst<=n;pst++){
                    while(l<q&&h[l+1].r<x[pst]-L){
                        l++;
                        ans2[h[l].i]=sum+h[l].b;
                    }
                    sum+=a[pst];
                }
                for(int i=l+1;i <= q;i++)ans2[h[i].i]=sum+h[i].b;
                for(int i=1;i <= q;i++){
                    cout<<min(ans1[i],ans2[i])<<" ";
                }
            }else{
                while(q--){
                long long b,y,r;
                cin>>b>>y>>r;
                int st=0;
                nxt[n]=prv[1]=0;
                for(int i=1;i <= n;i++){
                    if(i!=n){
                        nxt[i]=i+1;
                    }
                    if(i>1){
                        prv[i]=i-1;
                    }
                    if(x[i]<y)  st=i; 
                }
                st++;
                if(st>n) cout<<b<<" ";
                else{
                    int P=1;
                    int now=st;
                    long long pst=y;
                    int lst=1;
                    while(1){
                        if(r<abs(pst-x[now])) break;
                        r-=abs(pst-x[now]);
                        // cout<<r<<' '<<pst<<' '<<x[now]<<"\n";
                        pst=x[now];
                        if(b>=a[now]){
                            b+=a[now];
                            nxt[prv[now]]=nxt[now];
                            prv[nxt[now]]=prv[now];
                            lst=1;
                        }else{
                            P^=1;
                            if(!lst) lst=-1;
                            else lst=0;
                        }
                        if(lst==-1) break;
                        bool F=1;
                        if(P){
                            if(!nxt[now]) F=0;
                            else now=nxt[now];
                        }else{
                            if(!prv[now]) F=0;
                            else now=prv[now];
                        }
                        if(!F) break;
                    }
                    cout<<b<<" ";
                }
            }
            }
        }
        cout<<"\n";
    }
    return 0;
}