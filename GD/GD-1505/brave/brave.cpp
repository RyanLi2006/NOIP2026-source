//brave
#include<bits/stdc++.h>
#define p_b push_back
typedef long long ll;
using namespace std;
const int N=5e5+55,M=1e3;
const ll inf=1e16;
ll c,tt,n,q,bl,a[N],x[N],sum[N],suma[M],sumt[M],mxa[M];
ll cnt,id,pos;
ll l_(ll x_){
	return (x_-1)*bl+1;
}
ll r_(ll x_){
	if(x_==id) return n;
	return x_*bl;
}
void chara_c(){
	memset(suma,0,sizeof(suma));
	memset(mxa,0,sizeof(mxa));
	bl=sqrt(n);
	cnt=0,id=1,pos=1;
	while(pos<=n){
		cnt++;
		if(cnt>bl) cnt=1,id++;
		mxa[id]=max(mxa[id],a[pos]-suma[id]/*吃掉前面的还需要这么多*/),suma[id]+=a[pos];
		pos++;
	}
//	cout<<"id: "<<id<<"\n";
//	for(int i=1;i<=id;i++){
//		cout<<"och: "<<l_(i)<<" "<<r_(i)<<"\n";
//	}
	while(q--){
		ll b,y,t;
		cin>>b>>y>>t;
		ll tpos=inf,apos=inf,tmp=b;
//		cout<<"t: "<<t<<'\n';
		for(int i=1;i<=id;i++){
//			cout<<i<<": "<<r_(i)<<" "<<x[r_(i)]-y<<"\n";
			if(x[r_(i)]-y>t){
				for(int j=l_(i);j<=r_(i);j++){
//					cout<<"int: "<<j<<" "<<x[j]<<" "<<x[j]-y<<" "<<t<<"\n";
					if(x[j]-y>t){
						tpos=j-1;
						break;
					}
				}
				break;
			} 
		}
		for(int i=1;i<=id;i++){
			if(mxa[i]>b){
				for(int j=l_(i);j<=r_(i);j++){
					if(a[j]>b){
						apos=j-1;
						break;
					}
					b+=a[j];
				}
				break;
			} 
			b+=suma[id];
		}
//		cout<<"ch: "<<tpos<<' '<<apos<<"\n"; 
		ll p=min(tpos,apos);
		if(p>n) cout<<tmp+sum[n];
		else{
			cout<<tmp+sum[p];
		}
		if(q) cout<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>tt;
	while(tt--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		if(c>=15&&c<=17){
			chara_c();
			continue;
		}
		while(q--){
			ll b,y,t;
			cin>>b>>y>>t;
			int l,r;
			if(y>x[n]) r=n+1;
			else r=upper_bound(x+1,x+n+1,y)-x;//找到初始位置 
			l=r-1;
//			cout<<l<<" "<<r<<"\n";
			bool f=true;//初始正方向 
			while(true){
//				cout<<"ch: "<<b<<" "<<y<<" "<<t<<" "<<f<<"\n";
				if(f){
					if(r>n) break;//已经没有怪了 
					t-=x[r]-y,y=x[r];
//					cout<<"ch: "<<t<<" "<<y<<"\n";
					if(t<0) break;//到达不了这个怪 
					if(b>=a[r]){
						b+=a[r],r++;
					}//获胜,继续挑战下一个怪 
					else{
						if(b<a[l]) break;//被困在中间循环
						f=false;//转向 
					}
				}
				else{
					if(!l) break;
					t-=y-x[l],y=x[l];
					if(t<0) break;
					if(b>=a[l]){
						b+=a[l],l--;
					}
					else{
						if(b<a[r]) break;
						f=true;
					}
				}
			}
			cout<<b;
			if(q) cout<<" ";	
		}
		cout<<"\n";
	}
	return 0;
}
/*
15 1
5 4
1 2 4 1 7
-2 1 3 7 8
1 -3 1
1 -4 1
0 -3 100
1 -3 100
*/
