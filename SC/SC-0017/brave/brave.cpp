#include<bits/stdc++.h>
using namespace std;
int n,q,a[1000010],x[1000010],tl[1000010][22],tr[1000010][22];
long long s[1000010];
int stk[1000010],top;
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    for(int i=1;i<=n;i++)cin>>x[i];
    stk[top=0]=0;
    for(int i=1;i<=n;i++){
        while(top&&a[i]>=a[stk[top]])top--;
        tl[i][0]=stk[top];
        stk[++top]=i;
        for(int j=1;j<=20;j++)
            tl[i][j]=tl[tl[i][j-1]][j-1];
    }
    stk[top=0]=n+1;
    for(int j=0;j<=20;j++)tr[n+1][j]=n+1;
    for(int i=n;i>=1;i--){
        while(top&&a[i]>=a[stk[top]])top--;
        tr[i][0]=stk[top];
        stk[++top]=i;
        for(int j=1;j<=20;j++)
            tr[i][j]=tr[tr[i][j-1]][j-1];
    }
    for(int i=1;i<=q;i++){
        //cerr<<"# ";
        long long b,y,d;cin>>b>>y>>d;
        int st=lower_bound(x+1,x+n+1,y)-x,op=1;
        if(st==n+1){
            cout<<b<<' ';
            continue;
        }
        int pos=st,l=st-1,r=st-1;
        d-=x[st]-y;
        if(a[st]>b){
            if(st==1||a[st-1]>b){
                cout<<b<<' ';
                continue;
            }
            pos=st-1,op=-1;
            d-=x[st]-x[st-1];
            l=r=st;
            st--;
        }
        while(d>=0){
            //cerr<<pos<<' '<<op<<"  ";
            if(op==1){
                if(pos==r)break;
                r=pos;
            }else{
                if(pos==l)break;
                l=pos;
            }
            if(a[pos]>b)
                op=-op;
            int nxtp=st;
            if(op==1){
                for(int j=20;j>=0;j--)
                    while(tr[nxtp][j]!=n+1&&a[tr[nxtp][j]]<=b)
                        nxtp=tr[nxtp][j];
                nxtp=tr[nxtp][0];
                long long ld=d;
                if(nxtp==n+1)d=-1;
                else d-=x[nxtp]-x[pos];
                if(d<0){
                    int h=upper_bound(x+1,x+n+1,x[pos]+ld)-x;
                    if(h>r)b+=s[h-1]-s[r-1];
                    break;
                }
                pos=nxtp;
                b+=s[nxtp-1]-s[r-1];
            }else{
                for(int j=20;j>=0;j--)
                    while(tl[nxtp][j]!=0&&a[tl[nxtp][j]]<=b)
                        nxtp=tl[nxtp][j];
                nxtp=tl[nxtp][0];
                long long ld=d;
                if(nxtp==0)d=-1;
                else d-=x[pos]-x[nxtp];
                if(d<0){
                    int h=lower_bound(x+1,x+n+1,x[pos]-ld)-x-1;
                    if(h<l)b+=s[l]-s[h];
                    break;
                }
                pos=nxtp;
                b+=s[l]-s[nxtp];
            }
        }
        cout<<b<<' ';
    }
    //cerr<<'\n';
    cout<<'\n';
}
int main(){
    //freopen("a.err","w",stderr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int cid,T;for(cin>>cid>>T;T;T--)solve();
    return 0;
}