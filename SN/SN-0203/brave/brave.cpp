#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[500005],ax[500005];
int suma[500005],xl[500005];
void solvea(void){
	int b,y,r;
	cin>>b>>y>>r;
	if(y>ax[n]){
		cout<<b<<' ';
		return;
	}
	int x=lower_bound(ax+1,ax+n+1,y)-ax,ll=x,rr=x-1;
	bool flag=0;
	for(int i=1;i<=r;i++){
		y+=flag*(-2)+1;
		if(x==0||x==n+1) break;
		if(ax[x]==y){
			if(b>=a[x]){
				b+=a[x];
				if(flag) ll--,x=ll-1;
				else rr++,x=rr+1;
			}
			else{
				if(flag) x=rr+1;
				else x=ll-1;
				flag^=1;
			}
		}
	}
	cout<<b<<' ';
	return;
}
void solve(void){
	int b,y,r;
	cin>>b>>y>>r;
	if(y>ax[n]){
		cout<<b<<' ';
		return;
	}
	int x=lower_bound(ax+1,ax+n+1,y)-ax,ll=x,rr=x-1,num=0;
	bool flag=0;
	r-=ax[x]-y,y=ax[x];
	while(r>=0){
		if(num==2) break;
		if(x==0||x==n+1) break;
		if(b>=a[x]){
			b+=a[x],num=0;
			if(flag) ll--,x=ll-1;
			else rr++,x=rr+1;
		}
		else{
			if(flag) x=rr+1;
			else x=ll-1;
			flag^=1,num++;
		}
		r-=abs(ax[x]-y),y=ax[x];
	}
	cout<<b<<' ';
	return;
}
void solveb(void){
	int b,y,r;
	cin>>b>>y>>r;
	if(y>ax[n]){
		cout<<b<<' ';
		return;
	}
	int x=lower_bound(ax+1,ax+n+1,y)-ax,ll=x,rr=x-1,num=0;
	bool flag=0;
	r-=ax[x]-y,y=ax[x];
	while(r>=0){
		if(num==2) break;
		if(x==0||x==n+1) break;
		if(b>=a[x]){
			b+=a[x],num=0;
			if(b>=30) break;
			if(flag) ll--,x=ll-1;
			else rr++,x=rr+1;
		}
		else{
			if(flag) x=rr+1;
			else x=ll-1;
			flag^=1,num++;
		}
		r-=abs(ax[x]-y),y=ax[x];
	}
	if(b>=30&&r>0){
		int d;
		if(flag) d=lower_bound(ax+1,ax+n+1,ax[x]-r)-ax,b+=suma[x-1]-suma[d-1];
		else d=upper_bound(ax+1,ax+n+1,ax[x]+r)-ax-1,b+=suma[d]-suma[x];
	}
	cout<<b<<' ';
	return;
}
void solvec(void){
	int b,y,r;
	cin>>b>>y>>r;
	int x1=upper_bound(ax+1,ax+n+1,y+r)-ax-1;
	int x2=upper_bound(xl+1,xl+n+1,b)-xl-1;
	b+=suma[min(x1,x2)];
	cout<<b<<' ';
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t,num=0;
	cin>>c>>t;
	while(t--){
		num++;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],suma[i]=suma[i-1]+a[i],xl[i]=max(xl[i-1],a[i]-suma[i-1]);
		for(int i=1;i<=n;i++) cin>>ax[i];
		while(q--){
			if((1<=c&&c<=2)||(4<=c&&c<=6)) solvea();
			else if(c==3||(10<=c&&c<=12)) solveb();
			else if(15<=c&&c<=17) solvec();
			else solve();
		}
		cout<<'\n';
	}
	return 0;
}
/*
超燃拼凑部分分
拼了A+B+C+O(nq)，估分60
应该稳1=了吧/bx 
只要你别告诉我T2其实是简单题，每个人都会。 

在绝对的天灾面前，战士奋力掷出的长剑与最尖端的火种飞船并无不同。 
*/
