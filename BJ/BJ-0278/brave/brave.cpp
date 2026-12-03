#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int n,q,k;
int b,y,r,xx[500010],to,vis[500010],is_q[500010];
struct node{
    int w,x;
}a[500010];
bool cmp(node x,node y){
    return x.x<y.x;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].w;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].x;
            k=min(k,a[i].x);
        }
        sort(a+1,a+n+1,cmp);
        k=abs(k)+1;
        for(int i=1;i<=n;i++){
            a[i].x+=k;
            xx[i]=a[i].x;
            //cout<<xx[i]<<" ";
        }
        xx[n+1]=2e9;
        while(q--){
            for(int i=1;i<=n+1;i++) vis[i]=is_q[i]=0;
            cin>>b>>y>>r;
            to=1;
            y+=k;
            if(y+r<=0){
                cout<<b<<" ";
                continue;
            }
            //cout<<y<<'\n';
            int x=lower_bound(xx+1,xx+n+2,y)-xx;
            //cout<<"*"<<x<<'\n';
            if(a[x].x-y<=r){
                r-=a[x].x-y;
                if(is_q[x]==0){
                    vis[x]++;
                    if(a[x].w<=b){
                        b+=a[x].w;
                        is_q[x]=1;
                    }
                    else {
                        to=0-to;
                    }
                }

            }
            while(r>0){
                //cout<<b<<" "<<x<<" "<<to<<'\n';
                if(to==1){
                    if(x>=n){
                        break;
                    }
                    else if(a[x+1].x-a[x].x<=r){
                        r-=a[x+1].x-a[x].x;
                        x++;
                    }
                    else{
                        break;
                    }
                }
                else {
                    if(x<=1){
                        break;
                    }
                    else if(a[x].x-a[x-1].x<=r){
                        r-=a[x].x-a[x-1].x;
                        x--;
                    }
                    else{
                        break;
                    }
                }
                if(is_q[x]==0){
                    vis[x]++;
                    if(a[x].w<=b){
                        b+=a[x].w;
                        is_q[x]=1;
                    }
                    else to=0-to;
                }
                if(vis[x]>=3) break;
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
/*
0 1
6 6
2 30 1 1 1 1
-6 -4 -2 0 2 4
1 -750902493 1
1 -750902493 1
1 -750902493 2
1 -750902493 1000
1 -750902493 1000
2 -750902493 1000
1 1 1 1 1 2

0 1
6 1
2 30 1 1 1 1
-6 -4 -2 0 2 4
1 -750902493 1

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

17 12 100 4


0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100


0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
