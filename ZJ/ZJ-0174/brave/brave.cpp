#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;

int c,T,n,q,a[N],x[N];
int cur,d,L,R;
long long att,r;
bool flag;

void clear(){
	d=1;
	flag=false;
}

bool get_st(){
	int st=lower_bound(x+1,x+n+1,cur)-x;
	if (st>n || x[st]-cur>r)  return false;
	r-=x[st]-cur;
	cur=st;
	L=st;R=st;
	if (att>=a[cur]){
		R++;
		att+=a[cur];
	}else{
		L--;
		d=-d;
	}
	return true;
}

bool get_nxt(){
	if (d==1){
		if (R>n || x[R]-x[cur]>r)  return false;
		r-=x[R]-x[cur];
		cur=L;
		if (att>=a[cur]){
			att+=a[cur];
			R++;
			flag=false;
		}else{
			if (flag)  return false;
			d=-d;
			flag=true;
		}
	}else{
		if (L<1 || x[cur]-x[L]>r)  return false;
		r-=x[cur]-x[L];
		cur=L;
		if (att>=a[cur]){
			att+=a[cur];
			L--;
			flag=false;
		}else{
			if (flag)  return false;
			d=-d;
			flag=true;
		}
	}
	return true;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while (T--){
		cin>>n>>q;
		for (int i=1;i<=n;i++)  cin>>a[i];
		for (int i=1;i<=n;i++)  cin>>x[i];
		while (q--){
			cin>>att>>cur>>r;
			clear();
			if (!get_st()){
				cout<<att<<' ';
				continue;
			}
			while (true){
				if (!get_nxt())  break;
			}
			cout<<att<<' ';
		}
		cout<<'\n';
	}
	return 0;
}