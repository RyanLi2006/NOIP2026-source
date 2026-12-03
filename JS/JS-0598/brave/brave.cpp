#include<bits/stdc++.h>
#define file(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define int long long
using namespace std;
void solve(){
    int n,q;
    cin>>n>>q;
    vector<int>a(n+1),x(n+2),s(n+1),aps(n+1),ams(n+1);
    int mx=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        mx=max(mx,a[i]);
        s[i]=s[i-1]+a[i];
        aps[i]=a[i]+s[i];
        ams[i]=a[i]-s[i-1];
    }
    vector<int>lg(n+1);
    for(int i=2;i<=n;i++)lg[i]=lg[i/2]+1;
    vector<vector<int>>stp(20,vector<int>(n+1)),stm(20,vector<int>(n+1));
    stp[0]=aps,stm[0]=ams;
    for(int i=1;i<=20;i++){
        int len=1<<i,k=1<<(i-1);
        for(int j=1;j+len-1<=n;j++){
            stp[i][j]=max(stp[i-1][j],stp[i-1][j+k]);
            stm[i][j]=max(stm[i-1][j],stm[i-1][j+k]);
        }
    }
    auto qryp=[&](int l,int r){
        int len=r-l+1,k=lg[len];
        return max(stp[k][l],stp[k][r-(1<<k)+1]);
    };
    auto qrym=[&](int l,int r){
        int len=r-l+1,k=lg[len];
        return max(stm[k][l],stm[k][r-(1<<k)+1]);
    };
    for(int i=1;i<=n;i++)cin>>x[i];
    x[0]=-1e16,x[n+1]=1e16;
    vector<int>ans(q);
    for(int i=0;i<q;i++){
        int b,y,r;
        cin>>b>>y>>r;
        int ll=lower_bound(x.begin()+1,x.end(),y)-x.begin(),rr=ll-1,now=1,cnt=0;
        while(ll>1||rr<n){
            if(now){
                if(rr+1>n)break;
                if(x[rr+1]-y>r)break;
                r-=x[rr+1]-y;
                y=x[rr+1];
                if(b>=a[rr+1]){
                    b+=a[rr+1],rr++,cnt=0;
                    int ql=rr+1,qr=n,tmp1=rr;
                    while(ql<qr-1){
                        int mid=ql+qr>>1;
                        if(b-s[rr]>=qrym(rr+1,mid))tmp1=mid,ql=mid+1;
                        else qr=mid-1;
                    }
                    int tmp2=upper_bound(x.begin(),x.end(),y+r)-x.begin()-1;
                    int tmp=min(tmp2,tmp1);
                    b+=s[tmp]-s[rr];
                    r-=x[tmp]-y;
                    y=x[tmp];
                    rr=tmp;
                }
                else now=0,cnt++;
            }
            else{
                if(ll-1<1)break;
                if(y-x[ll-1]>r)break;
                r-=y-x[ll-1];
                y=x[ll-1];
                if(b>=a[ll-1]){
                    b+=a[ll-1],ll--,cnt=0;
                    int ql=ll-1,qr=1,tmp1=ll;
                    while(ql>qr+1){
                        int mid=ql+qr>>1;
                        if(b+s[ll-1]>=qryp(mid,ll-1))tmp1=mid,ql=mid-1;
                        else qr=mid+1;
                    }
                    int tmp2=lower_bound(x.begin(),x.end(),y-r)-x.begin();
                    int tmp=max(tmp1,tmp2);
                    b+=s[ll-1]-s[tmp-1];
                    r-=y-x[tmp];
                    y=x[tmp];
                    ll=tmp;
                }
                else now=1,cnt++;
            }
            if(b>=mx){
                if(now){
                    int ed=upper_bound(x.begin()+1,x.end(),y+r)-x.begin()-1;
                    b+=s[ed]-s[rr];
                    break;
                }
                else{
                    int ed=lower_bound(x.begin()+1,x.end(),y-r)-x.begin();
                    b+=s[ll-1]-s[ed-1];
                    break;
                }
            }
            if(cnt>=2)break;
        }
        ans[i]=b;
    }
    for(int i=0;i<q;i++){
        cout<<ans[i];
        if(i<q-1)cout<<" ";
    }
    cout<<endl;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    file("brave");
    int c,t;
    cin>>c>>t;
    while(t--)solve();
}
/*
11:40 AC noip T2!!!!!
*/