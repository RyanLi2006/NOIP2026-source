#include<bits/stdc++.h>
using namespace std;
#define rep(i,s,e) for(int (i)=(s);(i)<=(e);(i)++)
#define per(i,s,e) for(int (i)=(s);(i)>=(e);(i)--)
typedef long long ll;
const ll N=5e5+10,inf=1e9;
int n,q;
ll a[N],sum[N],pos[N],nxtl[N],nxtr[N];
void init(){
    memset(a,0,sizeof(a));
    memset(sum,0,sizeof(sum));
    cin>>n>>q;
    pos[0]=-inf;pos[n+1]=inf;
    a[0]=a[n+1]=0;
    rep(i,1,n){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    sum[n+1]=sum[n];
    rep(i,1,n)cin>>pos[i];
    int st[N],cnt=0;
    rep(i,1,n+1){
        while (cnt&&a[st[cnt]]<=a[i]*2)
        {
            cnt--;
        }
        if(cnt==0){
            st[++cnt]=i;
            nxtr[i]=0;
        }else{
            nxtr[i]=st[cnt];
            st[++cnt]=i;
        }
    }
    cnt=0;
    per(i,n,0){
        while (cnt&&a[st[cnt]]<=a[i]*2)
        {
            cnt--;
        }
        if(cnt==0){
            st[++cnt]=i;
            nxtl[i]=n+1;
        }else{
            nxtl[i]=st[cnt];
            st[++cnt]=i;
        }
    }
    nxtl[n+1]=n+1;
    nxtr[0]=0;
//    rep(i,0,n+1){
//        cerr<<nxtl[i]<<' ';
//        cerr<<nxtr[i]<<' ';
//    }
//    cerr<<'\n';
}
ll b,y,r;
bool turn;//0l,1r
int to[2];
ll get_sum(int l,int r){
	if(l>r)swap(l,r);
    return sum[r]-sum[l-1];
}
bool check(){
    if((y>pos[n]&&(!turn))||(y<pos[1]&&turn)||r<=0){
        //fprintf(stderr,"case1\n");
        cout<<b<<' ';
        return 1;
    }
    if(abs(y-pos[to[turn]])>r){
        //fprintf(stderr,"case2\n");
        cout<<b<<' ';
        return 1;
    }
    if(b<a[to[0]]&&b<a[to[1]]){
        //fprintf(stderr,"case3\n");
        cout<<b<<' ';
        return 1;
    }
    return 0;
}
void reach(){
	
    if(b>=a[to[turn]]){
        ll nxt;
        if(turn==0){
            nxt=upper_bound(pos,pos+2+n,y+r)-pos-1;
            nxt=min(nxt,nxtl[to[turn]]);
			nxt=max(0ll,nxt);
            b+=get_sum(to[turn],nxt);
            to[turn]=nxt+1;
        }else{
            nxt=lower_bound(pos,pos+2+n,y-r)-pos;
            nxt=max(nxt,nxtr[to[turn]]);
            nxt=min((ll)n+1,nxt);
            b+=get_sum(nxt,to[turn]);
            to[turn]=nxt-1;
        }
        //fprintf(stderr,"nxt=%d,pos=%d\n",nxt,pos[nxt]);
        r-=abs(y-pos[nxt]);
        y=pos[nxt];
        
    }else{
        r-=abs(y-pos[to[turn]]);
        y=pos[to[turn]];
        turn^=1;
    }
}
void work(){
    turn=0;
    cin>>b>>y>>r;
    to[0]=lower_bound(pos,pos+2+n,y)-pos;
    to[1]=to[0]-1;
    //fprintf(stderr,"tol=%d,posl=%d,tor=%d,posr=%d,to=%d\n",to[0],pos[to[0]],to[1],pos[to[1]],to[turn]);
    while(1){
        //fprintf(stderr,"b=%lld,y=%lld,r=%lld\n",b,y,r);
        if(check()){
            return;
        }
        reach();
    }
}
void slove(){
    init();
    while(q--){
        //fprintf(stderr,"q=%d-----------\n",q+1);
        work();
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        //fprintf(stderr,"t=%d-----------\n",t);
        slove();
        cout<<'\n';
    }
}