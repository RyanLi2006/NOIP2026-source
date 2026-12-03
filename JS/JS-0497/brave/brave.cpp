#include<bits/stdc++.h>
#define MOD 998244353
#define int long long
#define REP(i,a,n) for(int i=(a);i<(int)(n);++i)
#define pb push_back
#define all(v) v.begin(),v.end()
#define pii pair<int,int>
#define over(x) {cout<<x<<'\n';return;}
using namespace std;
int n,q;
int a[500005],b[500005];
int s[500005];
int A[20][500005],B[20][500005];
int ask(int l,int r){
    int s=__lg(r-l+1);
    return max(A[s][l],A[s][r-(1<<s)+1]);
}
int bsk(int l,int r){
    int s=__lg(r-l+1);
    return max(B[s][l],B[s][r-(1<<s)+1]);
}
int T;
void Main(){
    ++T;
    cin>>n>>q;
    REP(i,0,n)cin>>a[i];
    REP(i,0,n)cin>>b[i];
    REP(i,0,n)s[i+1]=s[i]+a[i];
    REP(i,0,n){
        A[0][i]=a[i+1]-s[i+1];
        if(i==n-1)A[0][i]=-1e18;
    }
    for(int i=n-1;i>=0;--i){
        B[0][i]=i? a[i-1]+s[i]:-1e18;
    }
    REP(j,0,__lg(n)){
        REP(i,0,n-(1<<(j+1))+1){
            A[j+1][i]=max(A[j][i],A[j][i+(1<<j)]);
            B[j+1][i]=max(B[j][i],B[j][i+(1<<j)]);
        }
    }
    // if(T==99765){
    //     REP(i,0,n)cerr<<a[i]<<' ';
    //     cerr<<endl;
    //     REP(i,0,n)cerr<<b[i]<<' ';
    //     cerr<<endl;
    // }
    b[n]=1e18;
    while(q--){
        int x,pos,t;
        cin>>x>>pos>>t;
        // if(T==99765)cerr<<x<<' '<<pos<<' '<<t<<'\n';
        int px=x;
        int l=lower_bound(b,b+n,pos)-b,r=l-1;
        int op=0;
        int fl=0;
        while(t>0&&fl<2){
            op^=1;
            // cout<<op<<' '<<l<<' '<<r<<' '<<pos<<' '<<x<<' '<<t<<"  ";
            if(op){
                //A[p]>x-s[r+1]
                if(r<n-1&&a[r+1]>x){t-=b[r+1]-pos;pos=b[r+1];++fl;continue;}
                // cout<<A[0][r]<<' '<<x-s[r+1]<<endl;
                int ll=r+1,rr=n-1,R=n;
                while(ll<=rr){
                    int mid=(ll+rr)>>1;
                    // cout<<ask()
                    if(ask(r+1,mid)>x-s[r+1])R=mid,rr=mid-1;
                    else ll=mid+1;
                }
                // cout<<R<<' '<<A[0][0]<<' '<<x-s[r+1]<<endl;
                fl=0;
                if(R==n||t<b[R+1]-pos){
                    // cout<<'?'<<endl;
                    int x=upper_bound(b,b+n,pos+t)-b-1;
                    r=max(x,r);t=0;break;
                }
                t-=b[R+1]-pos;
                // cout<<t<<endl;
                x+=s[R+1]-s[r+1];
                pos=b[R+1];r=R;
            }else{
                if(l&&a[l-1]>x){t-=pos-b[l-1];pos=b[l-1];++fl;continue;}
                int ll=0,rr=l-1,L=-1;
                while(ll<=rr){
                    int mid=(ll+rr)>>1;
                    if(bsk(mid,l-1)>x+s[l])L=mid,ll=mid+1;
                    else rr=mid-1;
                }
                // cout<<L<<endl;
                // cout<<B[2]<<' '<<x-s[l]<<endl;
                fl=0;
                if(L<0||t<pos-b[L-1]){
                    int x=lower_bound(b,b+n,pos-t)-b;
                    // cout<<x<<endl;
                    l=min(x,l);t=0;break;
                }
                t-=pos-b[L-1];
                x+=s[l]-s[L];pos=b[L-1];l=L;
            }
        }
        cout<<px+s[r+1]-s[l]<<" \n"[q?0:1];
    }
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int tc=1;
    cin>>tc>>tc;
    while(tc--)Main();
    return 0;
}