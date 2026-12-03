#include<bits/stdc++.h>
using namespace std;

int c,_,n,q;

long long b,y,R;

struct node{
	long long a;
	long long x;
}enmy[512345];

long long rd[512345],maxn[512345],sum[512345];

inline void sol(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>enmy[i].a;
	}
	for(int i=1;i<=n;i++){
		cin>>enmy[i].x;
	}
	enmy[n+1].x=0x3f3f3f3f3f3f3f3f;
	if(c>=15&&c<=17){//C
		for(int i=1;i<=n;i++){
			if(i>1){
				rd[i]=enmy[i].x-enmy[1].x;
			}
			maxn[i]=max(maxn[i-1],enmy[i].a-sum[i-1]);
			sum[i]=sum[i-1]+enmy[i].a;
		}
		while(q--){	
			cin>>b>>y>>R;
			int l=1,r=n;
			int ans=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if(rd[mid]+enmy[1].x-y<=R){
					ans=mid;
					l=mid+1;
				}else{
					r=mid-1;
				}
			}
			if(ans==0){
				cout<<b<<" ";
				continue;
			}
			l=1,r=ans;
			ans=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if(maxn[mid]<=b){
					ans=mid;
					l=mid+1;
				}else{
					r=mid-1;
				}
			}
			cout<<b+sum[ans]<<" ";
		}
		cout<<"\n";
		return;
	}
	while(q--){
		cin>>b>>y>>R;
		int l=1,r=n+1;
		int ans=0;
		while(l<=r){
			int mid=(l+r)>>1;
			if(enmy[mid].x>y){
				ans=mid;
				r=mid-1;
			}else{
				l=mid+1;
			}
		}
		if(ans==n+1){
			cout<<b<<" ";
			continue;
		}
		l=ans-1,r=ans;
		int tw=1;
		bool win=true;
		while(1){
			int att;
			if(tw){
				att=r;
			}else{
				att=l;
			}
			if(att==n+1||att==0){
				break;
			}
			R-=abs(enmy[att].x-y);
			if(R<0){
				break;
			}
			y=enmy[att].x;
			if(enmy[att].a>b){
				tw=(tw^1);
				if(!win){
					break;
				}
				win=false;
			}else{
				win=true;
				b=b+enmy[att].a;
				if(tw){
					r++;
				}else{
					l--;
				}
				if(r==n+1&&tw){
					break;
				}
				if(l==0&&tw==0){
					break;
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
	return;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>_;
	while(_--){
		sol();
	}
	return 0;
}
