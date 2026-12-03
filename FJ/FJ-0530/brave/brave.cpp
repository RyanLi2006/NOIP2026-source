#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
const int M=1e15;

int n,q,l,r,m,y,t,b,now,nt;
int a[N],x[N];
pair<int,int>s[N];
bool flag;

int er(int num){
	int ll=0,rr=n+1,mid;
	while(ll<=rr){
		mid=(ll+rr)>>1;
		if(x[mid]>num) rr=mid-1;
		else ll=mid+1;
	}
	return rr+1;
}

int el(int num){
	int ll=0,rr=n+1,mid;
	while(ll<=rr){
		mid=(ll+rr)>>1;
		if(x[mid]<num) ll=mid+1;
		else rr=mid-1;
	}
	return ll-1;
}

int es(int num){
	int ll=0,rr=now,mid;
	while(ll<=rr){
		mid=(ll+rr)>>1;
		if(s[mid].first>num) rr=mid-1;
		else ll=mid+1;
	}
	return rr;
}

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	a[n+1]=a[0]=M;
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	x[n+1]=M,x[0]=-M;
	
//	for(int i=0;i<=n+1;i++){
//		cout<<a[i]<<" ";
//	}
//	cout<<"\n";
//	for(int i=0;i<=n+1;i++){
//		cout<<x[i]<<" ";
//	}
//	cout<<"\n";
	
	while(q--){
//		cout<<q<<"\n";
		cin>>b>>y>>t;
		l=el(y),r=er(y);
//		cout<<l<<" "<<r<<"\n";
		flag=0,now=0,nt=0;
		s[0]={0,b};
		do{
			while(b>=a[r]){
				b+=a[r];
				nt+=x[r]-y;
				s[++now].first=nt;
				s[now].second=b;
				y=x[r];
				r++;
//				cout<<now<<" "<<y<<" "<<nt<<" "<<b<<" "<<l<<" "<<r<<"\n";
			}
			nt+=x[r]-y;
			s[++now].first=nt;
			s[now].second=b;
			y=x[r];
//			cout<<now<<" "<<y<<" "<<nt<<" "<<b<<" "<<l<<" "<<r<<"\n";
			if(r==n+1) break;
			
			
			while(b>=a[l]){
				b+=a[l];
				nt+=y-x[l];
				s[++now].first=nt;
				s[now].second=b;
				y=x[l];
				l--;
//				cout<<now<<" "<<y<<" "<<nt<<" "<<b<<" "<<l<<" "<<r<<"\n";
			}
			nt+=y-x[l];
			s[++now].first=nt;
			s[now].second=b;
			y=x[l];
//			cout<<now<<" "<<y<<" "<<nt<<" "<<b<<" "<<l<<" "<<r<<"\n";
			if(l==0) break;
			
			if(s[now].second==s[now-1].second&&s[now].second==s[now-2].second) flag=1;
//			cout<<flag<<"\n";
		}while(!flag);
//		for(int i=0;i<=now;i++){
//			cout<<i<<" "<<s[i].first<<" "<<s[i].second<<"\n";
//		}
		cout<<s[es(t)].second<<" ";
	}
	cout<<"\n";
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios_base::sync_with_stdio(0),cin.tie(0);
	int T=1,C;
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
}
