#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18;
int n,t,a[500005],sum[500005],b[500005],maxn=0;
int read(){
    int x=0,fl=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')fl=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*fl;
}
void pr(int x){
    if(x<0)putchar('-'),x=-x;
    if(x>9)pr(x/10);
    putchar(x%10+'0');
}
int val[500005];
struct st{
    int st[500005][21];
    void build(){
        for(int i=1;i<=n;i++)st[i][0]=val[i];
        for(int j=1;j<=20;j++){
            for(int i=0;i+(1<<j)-1<=n;i++){
                st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
            }
        }
    }
    int query(int l,int r){
        if(l>r)return -inf;
        int lg=__lg(r-l+1);
        return max(st[l][lg],st[r-(1<<lg)+1][lg]);
    }
}sta,stb;
int find_nex(int ql,int qr,int x){
    //cout<<"find "<<ql<<" "<<qr<<" "<<x<<"\n";
    int val=x-sum[qr];
    //cout<<"val="<<val<<endl;
    int l=qr+1,r=n,ans=n+1;
    while(l<=r){
        int mid=(l+r)/2;
        //cout<<qr+1<<" "<<mid<<" "<<sta.query(qr+1,mid)<<endl;
        if(sta.query(qr+1,mid)>val)ans=mid,r=mid-1;
        else l=mid+1;
    }
    return ans;
}
int find_las(int ql,int qr,int x){
    int val=x+sum[ql-1];
    //cout<<ql<<" "<<qr<<" "<<x<<" "<<val<<endl;
    int l=1,r=ql-1,ans=0;
    while(l<=r){
        int mid=(l+r)/2;
        if(stb.query(mid,ql-1)>val)ans=mid,l=mid+1;
        else r=mid-1;
    }
    return ans;
}
int tans[500001];
void solve(int x,int pos,int tim,int id){
    //cout<<"go "<<id<<endl;
    int dir=1,tsum=0,l=lower_bound(b+1,b+n+1,pos)-b,r=l-1;
    int cnt=0;
    while(1){
        int nex;
        if(dir==1)nex=find_nex(l,r,x);
        else nex=find_las(l,r,x);
        //cout<<l<<" "<<r<<" "<<x<<" "<<nex<<endl;
        if(nex==0||nex==n+1){
            break;
        }
        if(nex==r+1||nex==l-1){
            cnt++;
            if(cnt==2){
                tans[id]=x;
                return;
            }
        }
        tsum+=abs(pos-b[nex]);
        if(tsum>tim){
            tsum-=abs(pos-b[nex]);
            break;
        }
        if(dir==1)x+=sum[nex-1]-sum[r],r=nex-1;
        else x+=sum[l-1]-sum[nex],l=nex+1;
        pos=b[nex];
        dir=-dir;
    }
    if(dir==1){
        int laspos=upper_bound(b+1,b+n+1,pos+tim-tsum)-b-1;
        if(laspos>r)x+=sum[laspos]-sum[r];
        tans[id]=x;
        return;
    }
    if(dir==-1){
        int laspos=lower_bound(b+1,b+n+1,pos-(tim-tsum))-b;
        if(laspos<l)x+=sum[l-1]-sum[laspos-1];
        tans[id]=x;
        return;
    }
}
void mian(){
    n=read(),t=read();
    for(int i=1;i<=n;i++)a[i]=read(),sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++)b[i]=read();
    for(int i=1;i<=n;i++)val[i]=a[i]-sum[i-1];
    sta.build();
    for(int i=1;i<=n;i++)val[i]=a[i]+sum[i];
    stb.build();
    for(int i=1;i<=t;i++){
        int x=read(),pos=read(),tim=read();
        solve(x,pos,tim,i);
    }
    for(int i=1;i<=t;i++)pr(tans[i]),putchar(' ');
    putchar('\n');
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int testid=read(),tcnt=read();
    while(tcnt--)mian();
    return 0;
}