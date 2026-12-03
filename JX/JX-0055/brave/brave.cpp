#include<bits/stdc++.h>
using namespace std;
const int N=600005;
long long t,n,q,c,a[N],x[N],b,y,r,w,d,cnt,minn,maxx;

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
        for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&r);
            d=1;
            cnt=0;

            w=lower_bound(x+1,x+n+1,y)-x;
            maxx=w;
            minn=w-1;
            //cout<<w<<"w";
            while(r>0){
                //    cout<<y<<'.';
                //if(vis[w]){
                    //if(d<0)w=minn;
                    //else w=maxx;
                    //continue;
                //}
                //if(vis[w])w+=d;
                if(w>n||w<1)break;
                if(w>maxx)maxx=w;
                if(w<minn)minn=w;
                r-=d*(x[w]-y);
                if(r>=0){
                    y=x[w];
                    if(a[w]<=b){
                        //vis[w]=1;
                        b+=a[w];
                        if(a[w]>0)cnt=0;
                        //a[w]=0;
                        w+=d;
                    }
                    else{
                        d*=-1;
                        cnt++;
                        if(cnt>=2)break;
                        if(d<0)w=minn;
                        else w=maxx;
                        //w+=d;
                    }
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

C07021160
JX-0055
*/
