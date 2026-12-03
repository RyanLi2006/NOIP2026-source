#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN = (ll)1E5;
int sgn(bool a){
    return a?1:-1;
}
ll ab(ll s){
    return s>0?s:-s;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    for(int _ = 0;_ < t;_++){
        int n,q;
        ll a[MAXN],x[MAXN];
        bool mark[MAXN];
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        cin>>n>>q;
        for(int i = 0;i < n;i++){
            cin>>a[i];
        }
        for(int i = 0;i < n;i++){
            cin>>x[i];
        }
        for(int i = 0;i < q;i++){
            ll b,y,r;
            cin>>b>>y>>r;
            memset(mark,0,sizeof(mark));
            int cnt = -1;
            bool dir = true;//1 forward,0 backward

            for(int j = 0;j < n;j++){
                if(x[j]>y){
                    cnt = j;
                    break;
                }
            }
            
            if(cnt==-1){
                cout<<b<<' ';
                continue;
            }
            
            while(ab(x[cnt]-y)<r){
                r-=ab(x[cnt]-y);
                
                if(b>=a[cnt]){
                    b+=a[cnt];
                    mark[cnt]=true; // true : defeated; false : living
                }
                else{
                    dir=!dir;
                }
                y=x[cnt];
                do{
                    cnt+=sgn(dir);  // update counter
                    if(cnt>=n||cnt<0){
                        
                        goto brk;
                    }
                }while(mark[cnt]);
                
            }
            brk:
            cout<<b<<' ';
        }
        cout<<'\n';
    }


}