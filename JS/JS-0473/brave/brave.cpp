#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,a[N],c[N],x[N],b,y,t;

signed main(){ios::sync_with_stdio(0);cin.tie(0);freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);int CCCCC,TTTTT;cin>>CCCCC>>TTTTT;while(TTTTT--){

    int QQQQQ;cin>>n>>QQQQQ;c[0]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        c[i]=c[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    while(QQQQQ--){
        cin>>b>>y>>t;
        int baka=upper_bound(x+1,x+n+1,y)-x;//勇者所处位置向后第一个魔物的x[i]的i
        if(baka==n+1){cout<<b<<' ';continue;}
        bool fac=1;int bk=0;
        for(int l=baka-1,r=baka;;){
            //cout<<TTTTT<<' '<<QQQQQ<<'\n';
            ++bk;
            if(fac){
                if(t<=0||r>n){cout<<b+c[r-1]-c[l]<<' ';break;}
                if(t>=x[r]-y){
                    if(b>=a[r]-(c[r-1]-c[l])){
                        t-=x[r]-y;
                        y=x[r];
                        ++r;
                        bk=0;
                    }
                    else{
                        t-=x[r]-y;
                        y=x[r];
                        fac=0;
                    }
                }
                else{
                    cout<<b+c[r-1]-c[l]<<' ';break;
                }
            }
            else{
                if(t<=0||l<1){cout<<b+c[r-1]-c[l]<<' ';break;}
                if(t>=y-x[l]){
                    if(b>=a[l]-(c[r-1]-c[l])){
                        t-=y-x[l];
                        y=x[l];
                        --l;
                        bk=0;
                    }
                    else{
                        t-=y-x[l];
                        y=x[l];
                        fac=1;
                    }
                }
                else{
                    cout<<b+c[r-1]-c[l]<<' ';break;
                }
            }
            if(bk==2){cout<<b+c[r-1]-c[l]<<' ';break;}
        }



    }

    cout<<'\n';






}return 0;}

/*

不写了。
相信暴力。

怎么O(nq)的暴力写了我快一个多小时
是因为在挣扎O(qlogn)的正解吗

大样例2就大得离谱，人眼逐字符比对吗太难了吧）

*/

