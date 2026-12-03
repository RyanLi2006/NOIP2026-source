#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+50;
ll c,t,n,q,a[N],x[N],ss[N],st[N][20],LO[N];
ll erfen(ll d){
	ll lo=0,hi=n,mid;
	while(lo<hi){
		ll mid=(lo+hi+1)/2;
		if(x[mid]<=d)
		lo=mid;
		else
		hi=mid-1;
	}
	return lo;
}
ll check(ll l,ll r){
	ll g=LO[r-l+1];
	ll h=max(st[l][g],st[r-(1<<g)+1][g]);
	return h;
}
ll get_nt(ll id,ll k){
	ll lo=id,hi=n,mid;
	while(lo<hi){
		ll mid=(lo+hi+1)/2;
		if(check(id,mid)<=k)
		lo=mid;
		else
		hi=mid-1;
	}
	return lo;
}
ll get_pr(ll id,ll k){
	ll lo=1,hi=id,mid;
	while(lo<hi){
		ll mid=(lo+hi)/2;
		if(check(mid,id)<=k)
		hi=mid;
		else
		lo=mid+1;
	}
	return lo;
}
void solve1(ll &last,ll &id,ll &b,ll &r){
	while(id<=n&&r>0){
		if(b<a[id]){
			r-=x[id]-last;
			last=x[id];
		break;
		}
		if(x[id]-last>r){
			last+=r;
			r=0;
			break;
		}
		ll g=get_nt(id,b);
		if(x[g]-last>r){
			last+=r;
			g=erfen(last);
			if(g>id-1)
			b+=ss[g]-ss[id-1];
			id=g+1;
			r=0;
			break;
		}
		r-=x[g]-last;
		b+=ss[g]-ss[id-1];
		last=x[g];
		id=g+1;
	}
	return;
}
void solve2(ll &last,ll &id,ll &b,ll &r){
	while(id>0&&r>0){
		if(b<a[id]){
			r-=last-x[id];
			last=x[id];
			break;
		}
		if(last-x[id]>r){
			last-=r;
			r=0;
			break;
		}
		ll g=get_pr(id,b);
		if(last-x[g]>r){
			last-=r;
			g=erfen(last-1)+1;
			if(id>g-1)
			b+=ss[id]-ss[g-1];
			id=g-1;
			r=0;
			break;
		}
		r-=last-x[g];
		b+=ss[id]-ss[g-1];
		last=x[g];
		id=g-1;
	}
	return;
}
void solve(ll b,ll y,ll r){
	if(y>x[n]){
		cout<<b<<" ";
		return;
	}
	ll i=erfen(y);
	ll j=i+1;
	ll fx=1;
	while(r>0){
		if(b<a[i]&&b<a[j])
		break;
		if(fx==1){
			solve1(y,j,b,r);
			if(j==n+1)
			break;
			fx=-1;
		}
		else{
			solve2(y,i,b,r);
			if(i==0)
			break;
			fx=1;
		}
	}
	cout<<b<<" ";
	return;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	LO[0]=-1;
	for(int i=1;i<=500000;i++){
		LO[i]=LO[i/2]+1;
	}
	ll b,y,r;
	cin>>c>>t;
//	scanf("%lld%lld",&c,&t);
	while(t--){
		cin>>n>>q;
//		scanf("%lld%lld",&n,&q);
		ss[0]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
//			scanf("%lld",&a[i]);
			ss[i]=ss[i-1]+a[i];
			st[i][0]=a[i];
		}
		x[0]=-1e9;
		for(int i=1;i<=n;i++){
			cin>>x[i];
//			scanf("%lld",&x[i]);
		}
//		for(int i=1;i<=n;i++){
//			pr[i]=max(pr[i-1],a[i]);
//		}
//		su[n+1]=0;
//		for(int i=n;i>0;i--){
//			su[i]=max(su[i+1],a[i]);
//		}
		for(int i=1;i<=LO[n];i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				st[j][i]=max(st[j][i-1],st[j+(1<<i-1)][i-1]);
			}
		}
//		if(t==99903){
//			cout<<n<<" "<<q<<endl;
//			for(int i=1;i<=n;i++){
//				cout<<a[i]<<" ";
//			}
//			cout<<endl;
//			for(int i=1;i<=n;i++){
//				cout<<x[i]<<" ";
//			}
//			cout<<endl;
//		}
		while(q--){
			cin>>b>>y>>r;
//			if(t==99903){
//				cout<<b<<" "<<y<<" "<<r<<endl;
//			}
//			scanf("%lld%lld%lld",&b,&y,&r);
			solve(b,y,r);
//			NUM[CNT]=t;
//			return 0;
		}
		cout<<"\n";
//		printf("\n");
//if(CNT>100)
//break;
	}
	return 0;
//	freopen("brave10.ans","r",stdin);
//	for(int i=1;i<=CNT;i++){
//		cin>>b;
//		if(Ans[i]!=b){
//			cout<<"!!!!"<<i<<" "<<b<<" "<<Ans[i]<<" "<<NUM[i]<<endl;
//		}
//	}
}
/*
0 1
6 6
30 2 1 2 1 1 
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/
