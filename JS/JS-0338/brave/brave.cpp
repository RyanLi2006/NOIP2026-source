#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10,Q=6e5+10;
ll c,t,a[N],b,y,r,x[N],ans[Q];
int n,q;
struct node{
    int pre,nxt,p,w;
}m[N];
bool cmp(node u,node v){
    return u.p<v.p;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++){
            cin>>x[i];
            m[i].p=x[i];m[i].w=a[i];
        }
        sort(x+1,x+n+1);
        sort(m+1,m+n+1,cmp);
        for(int k=1;k<=q;k++){
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++){
                if(i==1){
                    m[i].pre=-1;
                    m[i].nxt=2;
                }
                else if(i==n){
                    m[i].pre=n-1;
                    m[i].nxt=-1;
                }
                else{
                    m[i].pre=i-1;
                    m[i].nxt=i+1;
                }
            }
            int pos=upper_bound(x+1,x+n+1,y)-x;
            if(pos==n+1||x[pos]-y>r)ans[k]=b;
            else{
                r-=x[pos]-y;
                bool dir=1;
                if(r==0){
                    if(m[pos].w<=b)ans[k]=b+m[pos].w;
                    else  ans[k]=b;
                }
                else{
                    while(r>=0){
                        if(pos==-1)break;
                        if(m[pos].w<=b){
                            b+=m[pos].w;
                            if(dir==1){
                                if(m[pos].nxt==-1)break;
                                r-=x[m[pos].nxt]-x[pos];
                                pos=m[pos].nxt;
                                m[pos].pre=m[m[pos].pre].pre;
                                if(m[pos].pre!=-1)m[m[pos].pre].nxt=pos;
                            }
                            else{
                                if(m[pos].pre==-1)break;
                                r-=x[pos]-x[m[pos].pre];
                                pos=m[pos].pre;
                                m[pos].nxt=m[m[pos].nxt].nxt;
                                if(m[pos].nxt!=-1)m[m[pos].nxt].pre=pos;
                            }
                        }
                        else{
                            dir^=1;
                            if(dir==1){
                                if(m[pos].nxt==-1)break;
                                r-=abs(x[m[pos].nxt]-x[pos]);
                                pos=m[pos].nxt;
                            }
                            else{
                                if(m[pos].pre==-1)break;
                                r-=abs(x[pos]-x[m[pos].pre]);
                                pos=m[pos].pre;
                            }
                            if(m[pos].w>b)break;
                        }
                    }
                }
                ans[k]=b;
            }
        }
        for(int k=1;k<=q;k++)cout<<ans[k]<<" ";
        cout<<endl;
    }
    return 0;
}
