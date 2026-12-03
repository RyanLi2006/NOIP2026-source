#include<bits/stdc++.h>
using namespace std;
#define ll long long
int id,T,n,m,a[500010],x[500010];
int nxt[500010],lst[500010];
ll ans[500010],pre[500010];
// struct query{
//     int id,x,op; ll b,r;
//     // id, position, 0/1 (L/R), attack, time
// }q[500010];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    cin>>id>>T;
    int tid=-2;
    for(int _=1;_<=T;_++){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        vector<int> s;
        for(int i=n;i>=1;i--){
            while(!s.empty()&&a[s.back()]<=a[i]) s.pop_back();
            if(s.empty()) nxt[i]=n+1;
            else{
                int pos=lower_bound(s.begin(),s.end(),2*a[i],[](int x,int y){return a[x]>y;})-s.begin()-1;
                if(pos==-1) nxt[i]=n+1;
                else nxt[i]=s[pos];
            }
            s.push_back(i);
        }
        while(!s.empty()) s.pop_back();
        for(int i=1;i<=n;i++){
            while(!s.empty()&&a[s.back()]<=a[i]) s.pop_back();
            if(s.empty()) lst[i]=0;
            else{
                int pos=lower_bound(s.begin(),s.end(),2*a[i],[](int x,int y){return a[x]>y;})-s.begin()-1;
                if(pos==-1) lst[i]=0;
                else lst[i]=s[pos];
            }
            s.push_back(i);
        }
        // if(_==tid){
        //     for(int i=1;i<=n;i++) cout<<a[i]<<" ";cout<<endl;
        //     for(int i=1;i<=n;i++) cout<<x[i]<<" ";cout<<endl;
        //     for(int i=1;i<=n;i++) cout<<lst[i]<<"/"<<nxt[i]<<" ";cout<<endl;
        // }
        
        for(int i=1;i<=m;i++){
            // cin>>q[i].b>>q[i].x>>q[i].r,q[i].op=1,q[i].id=i;
            ll b,y,r; cin>>b>>y>>r;
            int L=lower_bound(x+1,x+n+1,y)-x-1,R=L+1,op=1;
            // if(_==tid) cout<<y<<": "<<L<<" "<<R<<endl;
            int cnt=0;
            while(r>0){
                // if(_==tid) cout<<b<<" "<<y<<" "<<r<<" "<<op<<" "<<L<<"/"<<R<<endl;
                if((R==n+1||b<a[R])&&(L==0||b<a[L])) break;
                if(op==1){
                    if(R==n+1) break;
                    int dis=x[R]-y;
                    // cout<<"!!! "<<dis<<" "<<a[R]<<" "<<b<<endl;
                    if(r<dis) break;
                    if(a[R]>b) y=x[R],r-=dis,op=0;
                    else{
                        b+=a[R],r-=dis,y=x[R];
                        int nR=nxt[R],ndis=x[nR]-y;
                        // cout<<"??? "<<nR<<" "<<ndis<<endl;
                        if(nR==n+1||ndis>r){
                            int pos=lower_bound(x+1,x+n+1,y+r+1)-x-1;
                            b+=pre[pos]-pre[R],y+=r,r=0;
                            break;
                        }else{
                            r-=(ndis-1),b+=pre[nR-1]-pre[R];
                            y=x[nR]-1;
                        }
                        R=nR;
                    }
                }else{
                    if(L==0) break;
                    int dis=y-x[L];
                    if(r<dis) break;
                    if(a[L]>b) y=x[L],r-=dis,op=1;
                    else{
                        b+=a[L],r-=dis,y=x[L];
                        int nL=lst[L],ndis=y-x[nL];
                        if(nL==0||ndis>r){
                            int pos=lower_bound(x+1,x+n+1,y-r)-x;
                            b+=pre[L-1]-pre[pos-1],y-=r,r=0;
                            break;
                        }else{
                            r-=(ndis-1),b+=pre[L-1]-pre[nL];
                            y=x[nL]+1;
                        }
                        L=nL;
                    }
                }
            }
            cout<<b<<' ';
            // if(_==tid) cout<<"\n\n";
        }cout<<'\n';
        // if(_==tid) break;
    }
    return 0;
}