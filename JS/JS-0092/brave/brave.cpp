#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,l,r) for(int i=l;i>=r;i--)
#define pb push_back
#define eb emplace_back
#define ins insert
#define int long long
#define pii pair<long long,long long>
#define endl "\n"
const int N=500012,LGN=19,FRONT=1,BACK=0;
int C,T,n,q,a[N],place[N],sum[N],LG2[N+20];
int st[3][N][LGN+5];
int in(){
	int ans=0,flag=1;
	char x=getchar();
	while(x<'0'||x>'9'){
		if(x=='-')flag=-1;
		x=getchar();
	}
	while('0'<=x&&x<='9'){
		ans=ans*10+(x-'0');
		x=getchar();
	}
	return ans*flag;
}
void totalPrep(){
	LG2[1]=0;
	rep(i,2,N)LG2[i]=LG2[i/2]+1;
}
void prepST(){
	rep(i,1,n){
		st[FRONT][i][0]=a[i]-sum[i-1];
		st[BACK][i][0]=a[i]+sum[i];
	}
	rep(j,1,LGN)rep(i,1,n-(1<<j)+1){
		st[FRONT][i][j]=max(st[FRONT][i][j-1],st[FRONT][i+(1<<(j-1))][j-1]);
		st[BACK][i][j]=max(st[BACK][i][j-1],st[BACK][i+(1<<(j-1))][j-1]);
	}
}
int queryMax(int state,int x,int y){
	int num=LG2[y-x+1];
	return max(st[state][x][num],st[state][y-(1<<num)+1][num]);
}
int attack,player,timer,leftConquer,rightConquer,mode,strikes;
int lowerBound(int l,int r,int val){
	int mid,ans=-1;
	while(l<=r){
		mid=l+(r-l)/2;
		if(place[mid]>=val){ans=mid;r=mid-1;}
		else l=mid+1;
	}
	return ans;
}
int upperBound(int l,int r,int val){
	int mid,ans=-1;
	while(l<=r){
		mid=l+(r-l)/2;
		if(place[mid]>val){ans=mid;r=mid-1;}
		else l=mid+1;
	}
	return ans;
}
int solve(){
	attack=in();player=in();timer=in();mode=BACK;strikes=0;
	leftConquer=lowerBound(1,n+1,player);
	if(leftConquer==n+1)return attack;
	rightConquer=leftConquer-1;
	//cout<<leftConquer<<endl;
	while(timer>0){
		mode^=1;
		if(mode==FRONT){
			if(rightConquer==n)return attack;
			int start=rightConquer+1;
			int l=start,r=n,mid,ans=-1;
		    while(l<=r){
				mid=l+(r-l)/2;
				if(attack-sum[start-1]>=queryMax(mode,start,mid)){ans=mid;l=mid+1;}
				else r=mid-1;
			}
			if(ans==-1){
				strikes++;if(strikes==2)return attack;
				timer-=(place[start]-player);
				if(timer<=0)return attack;
				player=place[start];
				continue;
			}
			if(timer<(place[ans+1]-player)){
				int reach=upperBound(1,n+1,player+timer)-1;
				if(place[reach]<=player)return attack;
				if(leftConquer<=reach&&reach<=rightConquer)return attack;
				attack+=(sum[reach]-sum[start-1]);return attack;
			}
			rightConquer=ans;attack+=sum[ans]-sum[start-1];
			timer-=(place[ans+1]-player);strikes=0;
			player=place[ans+1];
		}
		else{
			if(leftConquer==1)return attack;
			int start=leftConquer-1;
			int l=1,r=start,mid,ans=-1;
			while(l<=r){
				mid=l+(r-l)/2;
				if(attack+sum[start]>=queryMax(mode,mid,start)){ans=mid;r=mid-1;}
				else l=mid+1;
			}
			if(ans==-1){
				strikes++;if(strikes==2)return attack;
				timer-=(player-place[start]);
				if(timer<=0)return attack;
				player=place[start];
				continue;
			}
			if(timer<(player-place[ans-1])){
				int reach=lowerBound(1,n+1,player-timer);
				if(place[reach]>=player)return attack;
				if(leftConquer<=reach&&reach<=rightConquer)return attack;
				attack+=(sum[start]-sum[reach-1]);return attack;
			}
			leftConquer=ans;attack+=sum[start]-sum[ans-1];
			timer-=(player-place[ans-1]);strikes=0;
			player=place[ans-1];
		}
	}
	return attack;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
   // ios::sync_with_stdio(0);cin.tie(0);
    totalPrep();
    C=in();T=in();
    for(;T;T--){
		n=in();q=in();
		rep(i,1,n){a[i]=in();sum[i]=sum[i-1]+a[i];}
		rep(i,1,n)place[i]=in();
		place[0]=-1e17-7;place[n+1]=1e17+7;
		prepST();
		rep(i,1,q)cout<<solve()<<" ";
		cout<<endl;
	}
    return 0;
}
