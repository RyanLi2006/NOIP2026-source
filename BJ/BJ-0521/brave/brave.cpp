#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define ll long long
int C,t,n,Q,op,s,cnt;
ll a[N],nxt[N],lst[N],sum[N],pre[N],x[N],b,y,r,c[N],d[N],p,q,ls,rs,pl,pr,ds,dl,dr,u;
stack<int> st;
void solve2(){
    pre[n+1]=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
        for(int i=n;i>=1;i--) pre[i]=pre[i+1]+a[i];
        sum[n+1]=sum[n];pre[0]=pre[1];
        x[0]=x[1];x[n+1]=x[n];
        for(int i=1;i<=n;i++){
            c[i]=a[i]-pre[i+1];
            d[i]=a[i]-sum[i-1];
            //cout<<d[i]<<' ';
        }
        //cout<<'\n';
        for(int i=1;i<=n;i++){
            while(!st.empty()&&c[st.top()]<=c[i]) st.pop();
            if(!st.empty()) lst[i]=st.top();
            else lst[i]=0;
            st.push(i);
        }
        while(!st.empty()){
            lst[st.top()]=0;
            st.pop();
        }
        for(int i=n;i>=1;i--){
            while(!st.empty()&&d[st.top()]<=d[i]) st.pop();
            if(!st.empty()) nxt[i]=st.top();
            else nxt[i]=n+1;
            st.push(i);
        }
        while(!st.empty()){
            nxt[st.top()]=n+1;
            //cout<<st.top()<<'\n';
            st.pop();
        }
        cnt=0;
        //for(int i=1;i<=n;i++) cout<<nxt[i]<<' ';
        //cout<<'\n';
        while(Q--){
            cin>>b>>y>>r;
            s=lower_bound(x+1,x+1+n,y)-x;
            if(s>n){cout<<b<<' ';continue;}
            p=b-pre[s];q=b-sum[s-1];
            ls=dl=s-1;rs=dr=s;op=1;
            r-=(x[s]-y);ds=x[s];op=1;
            if(r>=0&&q>=d[s]) b+=a[s],p+=a[s],ls=s;
            else{
                r-=(x[s]-x[s-1]);
                if(s-1>=1&&r>=0&&p>=c[s-1]){
                    q+=a[s-1];b+=a[s-1];
                    ds=x[s-1];op=0;
                    rs=s-1;
                }else{
                    cout<<b<<' ';
                    continue;
                }
            }//cout<<op<<' '<<ls<<' '<<rs<<'\n';
            while(r>=0){
                //cerr<<op<<' '<<ls<<' '<<rs<<'\n';
                if(cnt%2==0) pl=ls;pr=rs;
                if(op==1){
                    while(rs<=n&&r>=0){
                        if(x[nxt[rs]]-ds<=r){
                            if(nxt[rs]!=n+1&&d[nxt[rs]]>q){
                                b+=sum[nxt[rs]-1]-sum[rs];
                                p+=sum[nxt[rs]-1]-sum[rs];
                                r-=(x[nxt[rs]]-ds);ds=x[nxt[rs]];
                                rs=nxt[rs]-1;
                                break;
                            }else{
                                b+=sum[nxt[rs]]-sum[rs];
                                p+=sum[nxt[rs]]-sum[rs];
                                r-=(x[nxt[rs]]-ds);ds=x[nxt[rs]];
                                rs=nxt[rs];
                            }
                        }else{
                            u=lower_bound(x+1,x+1+n,ds+r)-x;
                            if(u>n||x[u]>ds+r) u--;
                            if(u>rs) b+=sum[u]-sum[rs];
                            r=-1;
                            break;
                        }
                    }
                    r-=(ds-x[ls]);ds=x[ls];
                    if(r<0||rs>n) break;
                }else{
                    while(ls>=1&&r>=0){
                        //cout<<ls<<' '<<lst[ls]<<'\n';
                        if(ds-x[lst[ls]]<=r){
                            if(lst[ls]!=0&&c[lst[ls]]>p){
                                //cout<<"power!";
                                b+=sum[ls-1]-sum[lst[ls]+1];
                                q+=sum[ls-1]-sum[lst[ls]+1];
                                r-=(ds-x[lst[ls]]);ds=x[lst[ls]];
                                ls=lst[ls]+1;
                                break;
                            }else{
                                //cout<<b<<' '<<ls<<' '<<sum[ls]<<'\n';
                                b+=sum[ls-1]-sum[lst[ls]];
                                q+=sum[ls-1]-sum[lst[ls]];
                                r-=(ds-x[lst[ls]]);ds=x[lst[ls]];
                                ls=lst[ls];
                            }
                        }else{
                            u=lower_bound(x+1,x+1+n,ds-r)-x;
                            if(u<ls) b+=sum[ls-1]-sum[u-1];
                            r=-1;
                            break;
                        }
                        //cout<<b<<' '<<ls<<' '<<r<<'\n';
                    }
                    r-=(x[rs]-ds);ds=x[rs];
                    if(r<0||ls<1) break;
                }
                op=1-op;cnt++;
                if(cnt%2!=0&&ls==pl&&rs==pr) break;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
}
void solve1(){
    pre[n+1]=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
        for(int i=n;i>=1;i--) pre[i]=pre[i+1]+a[i];
        for(int i=1;i<=n;i++){
            c[i]=a[i]-pre[i+1];
            d[i]=a[i]-sum[i-1];
        }
        while(Q--){
            cin>>b>>y>>r;
            s=lower_bound(x+1,x+1+n,y)-x;
            p=b-pre[s];q=b-sum[s-1];
            ls=s-1;rs=s;op=1;
            r-=(x[s]-y);ds=x[s];
            while(r>=0){
                //cerr<<ls<<' '<<rs<<' '<<r<<'\n';
                pl=ls;pr=rs;
                while(rs<=n&&d[rs]<=q&&r>=0){
                    b+=a[rs];p+=a[rs];
                    rs++;r-=(x[rs]-ds);
                    ds=x[rs];
                }
                //cerr<<ls<<' '<<rs<<' '<<r<<'\n';
                if(rs>n) break;
                r-=(ds-x[ls]);ds=x[ls];
                while(ls>=1&&c[ls]<=p&&r>=0){
                    b+=a[ls];q+=a[ls];
                    ls--;r-=(ds-x[ls]);
                    ds=x[ls];
                }
                //<<p<<' '<<ls<<' '<<rs<<' '<<r<<'\n';
                if(ls<1) break;
                r-=(x[rs]-ds);ds=x[rs];
                if(pl==ls&&pr==rs) break;

            }
            cout<<b<<' ';
        }
        cout<<'\n';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>C>>t;
    while(t--){
        cin>>n>>Q;
        if(n>5e4) solve2();
        else solve1();
    }
    return 0;
}/*5 3
3 2 1 2 7
1 2 3 4 5
1 3 5*/
