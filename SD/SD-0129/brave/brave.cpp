#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
struct Node{
	int a,x;
}s[500010];
int x1[500010];
int sum[500010];
int c[500010];
int b,y,rz;
bool cmp(Node a,Node b){
	return a.x<b.x;
}
void solve1(){
	while(q--){
		cin>>b>>y>>rz;
		if(y>x1[n]){
			cout<<b<<' ';
			continue;
		}
		int id=upper_bound(x1+1,x1+1+n,y)-x1-1,f=1;
		int l=id,r=id+1;
		while(rz!=0){
			if(b<s[l].a&&b<s[r].a) break;
			if(f==1){
				if(r>n) break;
				if(rz>=s[r].x-y){
					rz-=s[r].x-y;
					y=s[r].x;
					if(b>=s[r].a){
						b+=s[r].a;
						r++;
					}else{
						f=0;
					}
				}else{
					break;
				}
			}else{
				if(l<1) break; 
				if(rz>=y-s[l].x){
					rz-=y-s[l].x;
					y=s[l].x;
					if(b>=s[l].a){
						b+=s[l].a;
						l--;
					}else{
						f=1;
					}
				}else{
					break;
				}
			}
		}
		cout<<b<<' ';
	}
	cout<<endl;
}
void solve2(){
	int mx=0;
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+s[i].a;
		mx=max(mx,s[i].a);
	}
	while(q--){
		cin>>b>>y>>rz;
		if(y>x1[n]){
			cout<<b<<' ';
			continue;
		}
		int id=upper_bound(x1+1,x1+1+n,y)-x1-1,f=1,lf=0;
		int l=id,r=id+1;
		while(rz!=0){
			if(b<s[l].a&&b<s[r].a) break;
			if(f==1){
				if(r>n) break;
				if(rz>=s[r].x-y){
					rz-=s[r].x-y;
					y=s[r].x;
					if(b>=s[r].a){
						b+=s[r].a;
						r++;
					}else{
						f=0;
					}
				}else{
					break;
				}
			}else{
				if(l<1) break; 
				if(rz>=y-s[l].x){
					rz-=y-s[l].x;
					y=s[l].x;
					if(b>=s[l].a){
						b+=s[l].a;
						l--;
					}else{
						f=1;
					}
				}else{
					break;
				}
			}
			if(b>=mx){
				lf=-1;
				break;
			}
		}
		if(lf==-1){
			if(f==1){
				int id=upper_bound(x1+1,x1+1+n,y+rz)-x1-1;
				if(y+rz>x1[n]) id=n;
				b+=sum[id]-sum[r-1];
			}else{
				int id=lower_bound(x1+1,x1+1+n,y-rz)-x1;
				b+=sum[l]-sum[id-1];
			}
			cout<<b<<' ';
		}else{
			
			cout<<b<<' ';
		}
		
	}
	cout<<endl;
}
struct Node1{
	int b,y,rz,id,ans;
}qt[600010];
bool cmp1(Node1 a,Node1 b){
	return a.b<b.b;
}
bool cmp2(Node1 a,Node1 b){
	return a.id<b.id;
}
void solve3(){
	for(int i=1;i<=n;i++){
		c[i]=s[i].a-sum[i-1];
		sum[i]=sum[i-1]+s[i].a;
	}
	for(int i=1;i<=q;i++){
		cin>>qt[i].b>>qt[i].y>>qt[i].rz;
		qt[i].id=i;
	}
	sort(qt+1,qt+1+n,cmp1);
	int mx=0;
	for(int i=1;i<=q;i++){
		while(qt[i].b>=c[mx+1]&&mx<n) mx++;
		if(mx==0){
			qt[i].ans=qt[i].b;
		}else if(s[mx].x-qt[i].y<=qt[i].rz){
			qt[i].ans=qt[i].b+sum[mx];
		}else{
			int id=upper_bound(x1+1,x1+1+n,qt[i].y+qt[i].rz)-x1-1;
			qt[i].ans=qt[i].b+sum[id];
		}
	}
	sort(qt+1,qt+1+n,cmp2);
	for(int i=1;i<=q;i++){
		cout<<qt[i].ans<<' ';
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>s[i].a;
		for(int i=1;i<=n;i++) cin>>s[i].x;
		sort(s+1,s+1+n,cmp);
		for(int i=1;i<=n;i++) x1[i]=s[i].x;
		if(c>=10&&c<=12){
			solve2();
		}else if(c>=15&&c<=17){
			solve3();
		}else{
			solve1();
		}
	}	
	return 0;
}

