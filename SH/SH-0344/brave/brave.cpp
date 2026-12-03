#include<bits/stdc++.h>
using namespace std;
#define int long long
struct Node{
	int num,dis,dmg;//num表示具体的坐标，dis表示与上一位置的距离，dmg=damage 
}a[500009];
int n,r0,fff,pl,pr,fk=0;
int battle1(int b,int now,int r);
/*int battle2(int b,int y,int r){//攻击力，初始坐标，时间
	if(r<=(r0/2))return b;
	r-=r0/2;
	int k=fff-1;
	r-=abs(a[k].num-y);
	if(r<0)return b;
	while(r>=0){
		if(a[k].dmg>b)return b;
		b+=a[k].dmg;
		k--;
		r-=a[k].dis;
	}
	return b;
}
int battle1(int b,int y,int r){//攻击力，初始坐标，时间
	int k=1;
	int l=1,r=n;
	int mid=(l+r)>>1;
	while(!(a[mid].num>y&&a[mid-1].num<y)){
		if(a[mid].num>y){
			l=mid+1;
			mid=(l+r)>>1;
		}
		else{
			r=mid-1;
			mid=(l+r)>>1;
		}
	}
	fff=k=mid;
	while(a[k].num<y)k++;
	fff=k;
	r-=(a[k].num-y);
	if(r<0)return b;
	while(r>=0&&k<=n){
		if(a[k].dmg>b)return battle2(b,y,r);
		b+=a[k].dmg;
		k++;
		r-=a[k].dis;
	}
	return b;
}*/
int battle2(int b,int now,int r){
	if(r<0)return b;
	while(r>=0&&now>=1){
//		if(now>pl){
//			now--;
//			r-=a[now].dis;
//		}
		if(a[now].dmg>b){
			if(b<a[pr].dmg)return b;
			r-=fk;
			now=pr;
			return battle1(b,now,r);
		}
		b+=a[now].dmg;
		now--;
		pl--;
		r-=a[now+1].dis;
		fk+=a[now+1].dis;
	}
	return b;
}
int battle1(int b,int now,int r){
	if(r<0)return b;
	while(r>=0&&now<=n){
//		if(now<pr){
//			now++;
//			r-=a[now].dis;
//		}
		if(a[now].dmg>b){
			if(b<a[pl].dmg)return b;
			r-=fk;
			now=pl;
			return battle2(b,now,r);
		}
		b+=a[now].dmg;
		pr++;
		now++;
		r-=a[now].dis;
		fk+=a[now].dis;
	}
	return b;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].dmg;
		for(int i=1;i<=n;i++){
			cin>>a[i].num;
			a[i].dis=a[i].num-a[i-1].num;
		}
		while(q--){
			int b,y;//攻击力，坐标，时间 
			cin>>b>>y>>r0;
			/*if(y>a[n].num)cout<<b<<" ";
			else cout<<battle1(b,y,r0)<<" ";*/
			int r=r0;
			int k=1;
			while(a[k].num<y)k++;
			r-=(a[k].num-y);
			pr=k;
			pl=k-1;
			fk=a[k].dis;
			cout<<battle1(b,k,r)<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
