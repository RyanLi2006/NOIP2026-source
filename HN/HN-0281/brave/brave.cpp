#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=6e5+3;
int C,t,n,q,xmin,xmax,b,y;
ll r;
struct monster{
    int a,x;
}m[N];
bool dir;
bool cmp(monster g,monster h){
    return g.x<h.x;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>t;
    while(t--){
        for(int i=1;i<=n;i++){
            m[i].x=0;
            m[i].a=0;
        }
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>m[i].a;
        }
        for(int i=1;i<=n;i++){
            cin>>m[i].x;
            xmax=max(m[i].x,xmax);
            xmin=min(m[i].x,xmin);
        }
        sort(m+1,m+n+1,cmp);
        while(q--){
            cin>>b>>y>>r;
            int p=0;
            dir=true;
            int moni;
            if(y>m[n].x){
                cout<<b<<" ";
                continue;
            }
            else if(y<m[1].x){
                moni=1;
            }
            else{
                for(int i=1;i<n;i++){
                    if(y>=m[i].x&&y<=m[i+1].x){
                        moni=i+1;
                        break;
                    }
                }
            }
            r++;
            while(r!=0&&y<=xmax&&y>=xmin&&moni>=1&&moni<=n&&p<=2){
                if(y==m[moni].x){
                    if(b>=m[moni].a){
                        b+=m[moni].a;
                    }
                    else{
                        if(dir){
                            dir=false;
                            p++;
                        }
                        else{
                            dir=true;
                            p++;
                        }
                    }
                    if(dir){
                        moni++;
                    }
                    else{
                        moni--;
                    }
                }
                if(dir){
                    y++;
                    r--;
                }
                else{
                    y--;
                    r--;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
