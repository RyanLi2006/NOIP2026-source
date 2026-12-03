#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e4+10;

int n,Q;
int sum[N],a[N],pos[N];
struct query{
    int b,y,t;
}q[N];
void solve1(){
    for(int i=1;i<=Q;i++){
        int b=q[i].b,t=q[i].t,y=q[i].y;
        int l=lower_bound(pos+1,pos+n+1,y)-pos;int r=l-1;
        if(pos[l]-y>t){
            cout<<b<<" ";
            continue;
        }
        t+=(y-pos[r]);
        int to=1,time=0,first=0;

        while(0<l&&r<=n&&time<=t){
            first++;
            int prel=l,preto=to,prer=r;
            if(to==1){
                while(r<n){
                    if((time+pos[r+1]-pos[r])>t) break;
                    if(b+sum[r]-sum[l-1]<a[r+1]){
                        to=-1;
                        time+=pos[r+1]-pos[r];
                        time+=pos[r+1]-pos[l];
                        break;
                    }
                    r++;
                    time+=pos[r]-pos[r-1];
                }
            }
            else{
                while(l>1){
                    if((time+pos[l]-pos[l-1])>t) {
                            break;
                    }
                    if(b+sum[r]-sum[l-1]<a[l-1]){
                        to=1;
                        time+=pos[l]-pos[l-1];
                        time+=pos[r]-pos[l-1];
                        break;
                    }
                    l--;
                    time+=pos[l+1]-pos[l];
                }
            }
            if(prel==l&&prer==r&&first>2) break;
        }
        cout<<b+(sum[r]-sum[l-1])<<" ";
    }
    cout<<"\n";
}

signed main(){
     freopen("brave.in","r",stdin);
     freopen("brave.out","w",stdout);
     ios::sync_with_stdio(0);
     cin.tie(0);
     cout.tie(0);

    int c,T;cin>>c>>T;
    int A=0;
    while(T--){
        A++;
        cin>>n>>Q;
        sum[0]=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=a[i]+sum[i-1];
        }
        for(int i=1;i<=n;i++) cin>>pos[i];
        pos[0]=pos[1]-1;
        for(int i=1;i<=Q;i++){
            cin>>q[i].b>>q[i].y>>q[i].t;
        }


        if(c<=9){
            solve1();
        }
    }
    return 0;
}
