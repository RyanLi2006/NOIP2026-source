//big#Surprise@26
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+18;
int c,T,n,m,l,r;
struct M{
	int a,x;
}a[N];int qz[N],hz[N];
struct Q{
	int a,x,ti,id;
}q[N];int ans[N];
bool precmp(M A,M B){
	return A.x<B.x;
}
bool cmpD(Q A,Q B){
	return A.x<B.x;
}
inline void solve1(){
	for(int i=1;i<=m;i++){
		int ll=1,rr=n;
		if(q[i].x>a[n].x){
			continue;
		}
		while(ll<rr){
			int mid=(ll+rr)>>1;
			if(a[mid].x>=q[i].x) rr=mid;
			else ll=mid+1;
		}
		
		int t=1,ct=0;
		int lpos=ll-1,rpos=ll,flag=0;
		int l=a[ll].x,r=q[i].x;
	//	cout <<r<< ' '<<rpos << "()()\n";
		while(q[i].ti>0&&ct<2&!flag){
			int tmppos;
			if(t){//向右边走
				for(int j=rpos;j<=n;j++){
					//cout << r<<"*****\n"; 
					int tt=a[j].x-r;
				//cout << tt << ")_()()(\n";
					if(tt<=q[i].ti){//能走到 
						//cout << a[j].x << ' '<< q[i].ti << ' ' << r << "**\n";
						tmppos=j;
						q[i].ti-=(tt);
						r=a[j].x;
						if(a[j].a<=q[i].a){//能打过 
							q[i].a+=a[j].a;ct=0;
							if(j==n){
								flag=1;
								break;
							}
						}else{
							ct++;
							break;
						}
					}else{
						q[i].ti=0;
						break;
					}
				}
				rpos=tmppos;
				r=a[tmppos].x;
				q[i].ti-=(r-l);
			}else{
				for(int j=lpos;j>=1;j--){
					int tt=l-a[j].x;
					if(tt<=q[i].ti){
						tmppos=j;
						q[i].ti-=(tt);
						l=a[j].x;
						if(a[j].a<=q[i].a){
							q[i].a+=a[j].a;ct=0;
							if(j==1){
								flag=1;
								break;
							}
						}else{
							ct++;
							break;
						}
					}else{
						q[i].ti=0;
						break;
					}
				} 
				lpos=tmppos;
				l=a[tmppos].x;
				q[i].ti-=(r-l);
			}
			t=t^1;
		}
	}
}
int aa=0;
inline void solve(){
	aa++;
	
	cin >> n >> m;
	for(int i=1;i<=n;i++) cin >> a[i].a;
	for(int i=1;i<=n;i++) cin >> a[i].x;
	sort(a+1,a+n+1,precmp);
	for(int i=1;i<=m;i++){
		cin >> q[i].a >> q[i].x >> q[i].ti;
		q[i].id=i;
	}
	solve1();
	for(int i=1;i<=m;i++){
		if(i==m) cout << q[i].a;
		else cout << q[i].a << ' ';
	}cout << '\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
