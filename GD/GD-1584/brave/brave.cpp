#include<bits/stdc++.h>
using namespace std;

int c,_;
int n,q;
int a[500010],x[500010],t[500010];
long long s[500010];

int nxt_g(int cur){
	int l=1,r=n,ans;
	while(r-l>=5){
		int mid=l+r+1>>1;
		if(x[mid]>cur){
			r=mid;
		}
		else l=mid+1;
	}
	for(int i=l;i<=r;i++){
		if(x[i]>cur) return i;
	}
}

int pre_g(int cur){
	int l=1,r=n,ans;
	while(r-l>=5){
		int mid=l+r+1>>1;
		if(x[mid]>cur){
			r=mid-1;
		}
		else l=mid;
	}
	for(int i=r;i>=l;i--){
		if(x[i]<cur) return i;
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>c>>_;
	while(_--){
		for(int i=1;i<=n;i++){
			a[i]=t[i]=x[i]=0;
		}
		cin>>n>>q;
		s[0]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			t[i]=a[i];
			s[i]=s[i-1]+a[i];
		}
		int mn_x=2e9,mx_x=-2e9;
		for(int i=1;i<=n;i++){
			cin>>x[i];
			mx_x=max(mx_x,x[i]);
			mn_x=min(mn_x,x[i]);
		}
		while(q--){
			int b,y;
			long long r;
			cin>>b>>y>>r;
			if(r<=1000){
				int nowtm=0,cur=y,dir=1;//dir1右 dir0左 
				long long nowb=b;
				while(nowtm<=r){
					if(dir==1){
						if(cur>=mx_x) break;
						int nxt=nxt_g(cur);
						if(nowtm+x[nxt]-cur>r) break;//中途结束 
						nowtm+=x[nxt]-cur;
						cur=x[nxt];
						if(t[nxt]>nowb){//转向 
							dir=0;
						}
						else{
							nowb+=t[nxt];
							t[nxt]=0;
						}
					}
					else{
						if(cur<=mn_x) break;
						int nxt=pre_g(cur);
						if(nowtm+cur-x[nxt]>r) break;//中途结束 
						nowtm+=cur-x[nxt];
						cur=x[nxt];
						if(t[nxt]>nowb){//转向 
							dir=1;
						}
						else{
							nowb+=t[nxt];
							t[nxt]=0;
						}
					}
				}
				cout<<nowb<<' ';
				for(int i=1;i<=n;i++){
					t[i]=a[i];
				}
				continue;
			}
			if(c>=15&&c<=17){
				int ed1,ed2;
				int cur=y;
				int l=1,rr=n;
				if(b<s[1]) ed1=0;
				else if(s[n-1]+b>=s[n]){
					ed1=n;
				}
				else{
					while(rr-l>=5){
						int mid=(l+rr+1)>>1;
						if(s[mid]+b<s[mid+1]){
							rr=mid;
						}
						else l=mid+1;
					}
					for(int i=l;i<=rr;i++){
						if(s[i]+b<s[i+1]){
							ed1=i;
							break;
						}
					}
				}
				
				l=1,rr=n;
				while(rr-l>=5){
					int mid=(l+rr+1)>>1;
					if(x[mid]-y>r){
						rr=mid-1;
					}
					else l=mid;
				}
				for(int i=l;i<=rr;i++){
					if(x[i]-y>r){
						ed2=i-1;
						break;
					}
				}
				
				int ed=min(ed1,ed2);
				cout<<0LL+b+s[ed]<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
