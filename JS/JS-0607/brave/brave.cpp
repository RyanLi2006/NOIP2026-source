#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
const ll INF=0x3f3f3f3f3f3f3f3f;
int Testid,T;
int n,q;
ll attack[N],p[N];
ll minn,maxx;
ll lstminn,lstmaxx;
ll nows,f;
ll ans;
ll lst;
unordered_map<ll,ll>l,r,idx;
void init(){
    l.clear();
    r.clear();
    idx.clear();
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0)->sync_with_stdio(false);
    cin>>Testid>>T;
    //T=10;
    while(T--){
        cin>>n>>q;
        init();
        for(int i=1;i<=n;i++){
            cin>>attack[i];
        }
        for(int i=1;i<=n;i++){
            cin>>p[i];
        }
        p[0]=-INF,p[n+1]=INF;
        for(int i=1;i<=n;i++){
            l[p[i]]=p[i-1];
            r[p[i]]=p[i+1];
            idx[p[i]]=attack[i];
        }
        while(q--){
            int x,pos;
            ll t;
            cin>>x>>pos>>t;
            nows=p[lower_bound(p+1,p+1+n,pos)-p]-pos;
            if(nows+pos>p[n]){
                cout<<x<<" ";
                continue;
            }
            lstminn=lstmaxx=INF;
            lst=0;
            if(x>=idx[nows+pos]){
                maxx=r[nows+pos];
                minn=l[nows+pos];
                ans=x+idx[nows+pos],f=1;
            }else{
                ans=x,f=-1,lst=1;
                maxx=nows+pos;
                minn=l[nows+pos];
            }
            //cout<<nows<<" "<<x<<" "<<pos<<" "<<idx[nows+pos]<<" "<<maxx<<" "<<ans<<"\n";
            if(nows==t){
                cout<<ans<<" ";
                continue;
            }
            if(nows>t){
                cout<<x<<" ";
                continue;
            }
            //cout<<"GO\n";
            while(1){
                if(f==1){
                    if(lst)nows+=l[maxx]-minn;
                    if(nows>=t)break;
                    for(int i=maxx;i<=p[n+1];i=r[i]){
                        if(i==INF){
                            maxx=i;
                            break;
                        }
                        //cout<<f<<" "<<i<<" "<<i-l[i]<<" "<<nows<<" "<<ans<<" "<<minn<<" "<<maxx<<" "<<"\n";
                        nows+=i-l[i];
                        //cout<<f<<" "<<i<<" "<<i-l[i]<<" "<<nows<<" "<<ans<<" "<<minn<<" "<<maxx<<" "<<"\n";
                        if(nows>t){
                            break;
                        }
                        //cout<<f<<" "<<i<<" "<<i-l[i]<<" "<<nows<<" "<<ans<<" "<<minn<<" "<<maxx<<" "<<idx[i]<<"\n";
                        if(ans>=idx[i]){
                            ans+=idx[i];
                            maxx=r[i];
                        }else{
                            break;
                        }
                        if(nows==t)break;
                    }
                    if(maxx==INF)break;
                    if(nows>=t)break;
                    if(lstmaxx==maxx)break;
                    lstmaxx=maxx;
                }
                if(f==-1){
                    if(lst)nows+=maxx-r[minn];
                    if(nows>t)break;
                        //cout<<"111\n";
                    for(int i=minn;i>=p[0];i=l[i]){
                        if(i==-INF){
                            minn=-INF;
                            break;
                        }
                        //cout<<f<<" "<<i<<" "<<r[i]-i<<" "<<nows<<" "<<ans<<" "<<minn<<" "<<maxx<<" "<<"\n";
                        nows+=r[i]-i;
                        //cout<<f<<" "<<i<<" "<<r[i]-i<<" "<<nows<<" "<<ans<<" "<<minn<<" "<<maxx<<" "<<"\n";
                        if(nows>t){
                            break;
                        }
                        //cout<<f<<" "<<i<<" "<<r[i]-i<<" "<<nows<<" "<<ans<<" "<<minn<<" "<<maxx<<" "<<idx[i]<<"\n";
                        if(ans>=idx[i]){
                            ans+=idx[i];
                            minn=l[i];
                        }else{
                            break;
                        }
                        if(nows==t)break;
                    }
                    if(minn==-INF)break;
                    if(nows>=t)break;
                    if(lstminn==minn)break;
                    lstminn=minn;
                }
                f=0-f;
                lst++;
            }
            cout<<ans<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
/*
min lcm(a+x,b+x)

(b+x)-(a+x)=b-a

5+6-1=10/6*6=6
11+6-1=16/6*6=12

5+2-1

a set s to the point with >attack
2
3 3 3
4 4 4
5 5 5
6 6 6
7 7
8 8
9


0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2

0 1
6 2
1 8 1 1 1 1
-6 -4 -2 0 2 4
5 3 1


0 1
6 1
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1

Step 1 :2->3
0 1
6 1
1 30 8 1 1 1
-6 -4 -2 0 2 4
20 -5 3

0 1
6 1
362923622 753244496 170020887 257375725 978856287 192068333
-622210924 -622210918 -622210916 -622210914 -622210913 -622210910
259979758 -622210917 369





0 1
6 1
30 2   1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
*/
