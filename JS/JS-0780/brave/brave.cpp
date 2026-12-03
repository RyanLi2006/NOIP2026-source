#include <iostream>
#define int long long
#define pii pair<int,int>
#define fst first
#define snd second

using namespace std;
const int N=5e5+10;
int c,t,n,q;
int a[N];
int x[N];
int b,y,r;


signed main(){
    ios::sync_with_stdio(false),cin.tie(0);
    freopen("brave.in" ,"r",stdin );
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1; i<=n; ++i){
            cin>>a[i];
        }
        for(int i=1; i<=n; ++i){
            cin>>x[i];
        }
        while(q--){
            cin>>b>>y>>r;
            int pos=1,f=1,last=-1,old=0;
            while(pos != n+1 && x[pos] < y){
                ++pos;
            }
            if(pos == n+1){
                cout<<b<<' ';
                continue;
            }
            while(r >= abs(x[pos]-y) && pos != n+1 && pos != 0){
                r-=f*(x[pos]-y);
                if(a[pos] <= b){
                    b+=a[pos];
                }else {
                    f=-f;
                    if(last == -1){
                        last=pos;
                        old=b;
                        y=x[pos];
                        pos+=f;
                        continue;
                    }
                    if(abs(last-pos) == 1){
                        break;
                    }
                    int di=abs(x[last]-x[pos]),gr=b-old;
                    int ti=(r-1)/di+1,tp=(a[pos]-b-1)/gr+1,tl=(a[last]-b-gr-1)/gr+1;
                    if(ti < 2*tp && ti < 2*tl+1){
                        r-=ti*di;
                        b+=ti*gr;
                        f=(ti%2 == 0)?f:-f;
                        pos=(ti%2 == 0)?pos:last;
                    }else if(2*tp < 2*tl+1){
                        r-=2*tp*di;
                        b+=2*tp*gr+a[pos];
                        f=-f;
                    }else {
                        r-=(2*tl+1)*di;
                        b+=(2*tl+1)*di+a[last];
                    }
                    last=pos;
                    old=b;
                }
                y=x[pos];
                pos+=f;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}