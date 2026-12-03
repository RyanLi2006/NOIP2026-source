#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N=5e5+517;
const int M=5e5+517;
const ll Mod=1e17+7;
int c,t_;
int n,q;
ll a[N];
ll x[N];
int solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q){
		ll b;
		ll s,r,y;//小巧思（不是） 
		cin>>b>>y>>s;
		ll lst=y;
		ll l=0;r=n+1;
		for(int i=1;i<=n;i++){
			if(x[i]<y){
				l=i;
			}
		}
		ll w=0;
		r=l+1;
		int flag=1;
		while(1){
			if(flag==1 && r>n){//是否迷失在虚空（小Z掉出了这个世界）
				break;
			}
			if(flag==0 && l<1){
				break;
			}
			if(flag==1){// 起始向右 
				if(b<a[r]){
					if(b<a[l]){
						break;// -> X; <- X;
					}
					else{
						if(w+abs(x[r]-lst)+abs(x[r]-x[l])<=s){
							w+=abs(x[r]-lst)+abs(x[r]-x[l]);
							b+=a[l];
							lst=x[l];
							l--;
							flag=0;
						}
						else{
							break;
						}
					}
				}
				else{
					if(w+abs(x[r]-lst)<=s){
						w+=abs(x[r]-lst);
						b+=a[r];
						lst=x[r];
						r++;
					}
					else{
						break;
					}
				} 
			}
			else{// 起始向左 
				if(b<a[l]){
					if(b<a[r]){
						break;
					}
					else{
						if(w+abs(x[l]-lst)+abs(x[r]-lst)<=s){
							w+=(x[l]-lst)+(x[r]-lst);
							b+=a[r];
							lst=a[r];
							r++;
							flag=1;
						}
						else{
							break; 
						}
					}
				}
				else{
					if(w+abs(x[l]-lst)<=s){
						w+=abs(x[l]-lst);
						b+=a[l];
						lst=x[l];
						l--;
					}
					else{
						break;
					}
				}
			}
		}// 小Z结束了挑战
		cout<<b; 
		if(q!=1){
			cout<<" ";
		}
		q--;
	}
	cout<<'\n';
	return 0;
}

int solve_c(){	
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q){
		ll b;
		ll s,r,y;//我喜欢你！ 
		cin>>b>>y>>s;
		ll lst=y;
		ll l=0;r=n+1;
		for(int i=1;i<=n;i++){
			if(b>=a[i] && abs(x[i]-lst)<=s){
				b+=a[i];
			}
			else{
				break;
			}
		}
		cout<<b;
		if(q!=1){
			cout<<" ";
		}
		q--;	
	}

	return 0;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t_;
	while(t_){
		t_--;
		if(c<=17 && c>=15){
			solve_c();
		}
		solve();
	}
} 

