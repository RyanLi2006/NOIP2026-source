#include<bits/stdc++.h>
using namespace std;
#define reg register
#define dmemset(x,val) memset(x,val,sizeof(x))
typedef long long lli;
int n,Q;
lli b,y,r;
pair<lli,lli> a[500005];
int fa[2][500005];
inline int get_fa(reg int mode,reg int x){
    while(x!=fa[mode][x]){
        x=fa[mode][x]=fa[mode][fa[mode][x]];
    }
    return x;
}
bool vd[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    int cnt=0;
    while(T--){
        cin>>n>>Q;
        for(reg int i=1;i<=n;i++){
            cin>>a[i].second;
        }
        for(reg int i=1;i<=n;i++){
            cin>>a[i].first;
        }
        for(reg int i=1,pos;i<=Q;i++){
            cin>>b>>y>>r;
            pos=lower_bound(a+1,a+n+1,pair<lli,lli>(y,0))-a;
            reg int vec=0,v[2]={pos,pos};
            if(r<=1000){
            for(reg int i=max(pos-1005,0);i<=min(pos+1005,n+1);i++){
                fa[0][i]=fa[1][i]=i;
            }
            }else{

            for(reg int i=0;i<=n+1;i++){
                fa[0][i]=fa[1][i]=i;
            }
            }
            reg int cnt=0;
            while(r>0){
                if(pos>n||pos<1){
                    break;
                }
                r-=abs(a[pos].first-y);
                if(r<0){
                    break;
                }
                if(!vd[pos]){
                    if(b>=a[pos].second){
                        b+=a[pos].second;
                        fa[0][pos]=get_fa(0,pos+1);
                        fa[1][pos]=get_fa(1,pos-1);
                        cnt=0;
                    }else{
                        vec=1-vec;
                        ++cnt;
                        if(cnt==2){
                            break;
                        }
                    }
                }
                y=a[pos].first;
                pos=get_fa(vec,pos+(vec?-1:1));
            }
            if(i!=Q){
                cout<<b<<" ";
            }else{
                cout<<b;
            }
        }
        cout<<"\n";
    }
    return 0;
}
/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/
