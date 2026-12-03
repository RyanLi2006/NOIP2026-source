#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const int maxn = 5e5+10;

int c,t;
int n,q;
ll a[maxn];//un need clear
ll x[maxn];//un need clear
ll max_a=0;

ll pre_a[maxn] ;

ll st[maxn][20];
int log_2[maxn];
void init(){
	log_2[1]=0;
	for(int i=2;i<=n;i++){
		log_2[i] = log_2[i>>1]+1;
	}
	for(int i=1;i<=n;i++) st[i][0]=a[i];
	for(int j=1;j<=18;j++){
		for(int i=1;(i+(1<<j)-1)<=n;i++){
			st[i][j] = max(st[i][j-1] , st[i+(1<<(j-1))][j-1]);
		}
	}
}
ll query(int x,int y){
	int j = log_2[y-x+1];
	return max(st[x][j],st[y-(1<<j)+1][j]);
}

ll query_pre_a(int x,int y){
	if(x>y) swap(x,y);
	return pre_a[y] - pre_a[x-1];
}
ll to(ll pos,int latest,ll time,bool type){
	//在坐标pos，type方向，还有time的时间，没有攻击力限制，可以达到的攻击力
	// 前缀和解决，
	if(type==true){
		int l=latest,r=n,ans=-1;
		while(l<=r){
			int mid=l+((r-l)>>1);
			if( x[mid] - pos <=time){
				ans=mid;
				l=mid+1;
			}else r=mid-1;
		}
		if(ans==-1) return 0;
		return query_pre_a(latest,ans);
	}else{
		int l=1,r=latest,ans=-1;
		while(l<=r){
			int mid = l+((r-l)>>1);
			if(pos - x[mid] <=time){
				ans=mid;
				r=mid-1;
			}else l=mid+1;
			
		}
		if(ans==-1) return 0;
		return query_pre_a(ans,latest);
	}
}
bool solc(ll &pos,int &id,ll &b,ll &time,bool type){

	if(type){
		int l=id , r=n , ans=-1;
		while(l<=r){
			int mid = l+((r-l)>>1);
			if(query(id,mid)<=b && x[mid]-pos<=time){
				ans=mid;
				l=mid+1;
			}else r=mid-1;
		}
		if(ans==-1){
			time-=x[id]-pos;
			pos=x[id];
			return false;
		}
		b+=query_pre_a(id,ans);
		time-=x[ans] - pos;
		pos=x[ans];
		id=ans+1;
		return true;
	}else{
		int l=1 , r=id , ans=-1;
		while(l<=r){
			int mid = l+((r-l)>>1);
			if(query(mid,id)<=b && pos-x[mid]<=time){
				ans=mid;
				r=mid-1;
			}else l=mid+1;
		}
		if(ans==-1){
			time-=pos-x[id];
			pos=x[id];
			return false;
		}
		b+=query_pre_a(ans,id);
		time-= pos-x[ans];
		pos=x[ans];
		id=ans-1;
		return true;
	}
	/*
	time-=abs(pos-x[id]);
	pos = x[id];
	if(time<0) return false;
	if(b<a[id]){
		return false;
	}else{
		b+=a[id];
		return true;
	}*/
}
void solve(){
	for(int k=1;k<=q;k++){
		ll b,y,time;
		cin>>b>>y>>time;
		
		int l,r;
		r=lower_bound(x+1,x+1+n,y)-x;
		l=r-1;
		
		bool type = true;
		//type true = to right ; false = to left
		while(true){
			//cout<<b<<" "<<y<<" "<<time<<"\n";
			if( (r>=n+1 && type==1) || (l<=0 && type==0) ){
				cout<<b<<" ";
				break;
			}
			if(b>=max_a){
				if(type) b+=to(y,r,time,type);
				else b+=to(y,l,time,type);
				cout<<b<<" ";
				break;
			}
			if(type==1){
				if(!solc(y,r,b,time,1)){
					if(solc(y,l,b,time,0)){
						type=0;
					}else{
						cout<<b<<" ";
						break;
					}
				}
			}else if(type==0){
				if(!solc(y,l,b,time,0)){
					if(solc(y,r,b,time,1)){
						type=1;
					}else{
		     			cout<<b<<" ";
						break;
					}
				}
			}
		}
	}
	return ;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		
		max_a=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			max_a=max(max_a,a[i]);
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		
		for(int i=1;i<=n;i++) pre_a[i] = pre_a[i-1] + a[i];
		//for(int i=n;i>=1;i--) invpre_a[i] = invpre_a[i+1] + a[i];
		//for(int i=1;i<=n;i++) pre_x[i] = pre_x[i-1] + a[i];
		//for(int i=n;i>=1;i--) invpre_x[i] = invpre_x[i+1] + a[i];
		init();
		
		solve();
		
		cout<<"\n";
	}
	return 0;
}
