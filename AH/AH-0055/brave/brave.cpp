#include<bits/stdc++.h>
using namespace std;
using ll=long long;
struct node{
	ll gong,pos;
}a[1001000];
struct persn{
	ll bj,yj,rj,nb;
}zhan[1001000];
bool cmp(persn a,persn b){
	 return a.yj<b.yj;
}
bool cmp2(node a,node b){
	return a.pos<b.pos;
}
bool cmp3(persn a,persn b){
	return a.nb<b.nb;
}
struct nf{
	ll bianh,po;
};
ll pref[1000100];
ll rpref[1000100];
int main(){
	queue<nf>right;
queue<nf>left;
queue<nf>gg;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
ios::sync_with_stdio(0);
cin.tie(0),cout.tie(0);
ll c,t;
cin>>c>>t;
while(t--){
	ll n,q;
	cin>>n>>q;
	for(ll i=1;i<=n;i++){
		cin>>a[i].gong;
	}
	for(ll i=1;i<=n;i++){
		cin>>a[i].pos;
	}
	for(ll i=1;i<=q;i++){
		cin>>zhan[i].bj>>zhan[i].yj>>zhan[i].rj;
		zhan[i].nb=i;
	}
	sort(a+1,a+1+n,cmp2);
	for(ll i=1;i<=n;i++){
		pref[i]=pref[i-1]+a[i].gong;
	}
	for(ll i=n;i>=1;i--){
		rpref[i]=rpref[i+1]+a[i].gong;
	}
	sort(zhan+1,zhan+1+q,cmp);
		a[n+1].gong=1e18,a[n+1].pos=1e18;
		a[0].gong=1e18,a[0].pos=-1e18;
		int nw=1;
	for(ll i=1;i<=n+1;i++){
		while(nw<=q&&zhan[nw].yj<=a[i].pos){
			ll dg=zhan[nw].bj,dtime=zhan[nw].rj,dpos=zhan[nw].yj;
			int r=i,l=i-1;
			while(true){
				//cout<<a[r].gong<<" "<<a[l].gong<<endl;
				if(dg<a[r].gong&&dg<a[l].gong)break;
			while(dg>=a[r].gong&&dtime>=abs(a[r].pos-dpos)){
				dtime-=abs(a[r].pos-dpos);
				dg+=a[r].gong;
				dpos=a[r].pos;
				r++;
			}

			if(dg>=a[r].gong||dtime<abs(a[r].pos-dpos))break;
			if(dg<a[r].gong){
				dtime-=abs(a[r].pos-dpos);
				dpos=a[r].pos;
			}
			while(dg>=a[l].gong&&dtime>=abs(a[l].pos-dpos)){
				dtime-=abs(a[l].pos-dpos);
				dg+=a[l].gong;
				dpos=a[l].pos;
				l--;
			}
			if(dg>=a[l].gong||dtime<abs(a[l].pos-dpos))break;
			if(dg<a[l].gong){
				dtime-=abs(a[l].pos-dpos);
				dpos=a[l].pos;
			}
			}
			zhan[nw].bj=dg;
			nw++;
		}
	}
	sort(zhan+1,zhan+1+q,cmp3);
	for(int i=1;i<=q;i++){
		cout<<zhan[i].bj<<" ";
	}
	cout<<endl;
}



   return 0;
}
//big#Surprise@26
