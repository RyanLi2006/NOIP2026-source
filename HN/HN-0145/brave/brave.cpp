#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q;
struct node{
    long long a;
    long long x;
}p[500010];
long long rf(long long l,long long r,long long i,long long f){
    if(i<p[1].x){
        return 1;
    }
    if(r-l<=1){
        if(f==0){
            return r;
        }else{
            return l;
        }
    }
    long long mid=(l+r)/2;
    if(p[mid].x>i){
        return rf(l,mid,i,f);
    }else{
        return rf(mid,r,i,f);
    }
}
bool visited[500010];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>p[i].a;
        }
        for(int i=1;i<=n;i++){
            cin>>p[i].x;
        }
        while(q--){
            long long b,y,r,f=0,tc=0;
            cin>>b>>y>>r;
            long long ne=rf(1,n,y,f)-1;
            for(int i=1;i<=n;i++){
                visited[i]=false;
            }
            while(r>0){
                if(f==0&&y>=p[n].x){
                    break;
                }
                if(f==1&&y<=p[1].x){
                    break;
                }
                if(f==0){
                    ne++;
                    if(ne>n){
                        break;
                    }
                    if(p[ne].x>y+r){
                        break;
                    }
                    r=r-p[ne].x+y;
                    if(visited[ne]){
                        continue;
                    }
                }else{
                    ne--;
                    if(ne<1){
                        break;
                    }
                    if(y>p[ne].x+r){
                        break;
                    }
                    r=r-y+p[ne].x;
                    if(visited[ne]){
                        continue;
                    }
                }
                y=p[ne].x;
                if(p[ne].a<=b){
                    tc=0;
                    b+=p[ne].a;
                    visited[ne]=true;
                }else{
                    tc++;
                    f=!f;
                }
                if(tc>=2){
                    break;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
