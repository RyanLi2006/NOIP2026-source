#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[600005],sm[600005],x[600005],sp[600005],st[600005][20][2];
int ask(int p,int X,int k){
	if (X){
		for (int i=19;i>=0;i--){
			int y=(p-(1<<i)+1);
			if (y<2) continue;
			if (st[y][i][X]<=k){
				p=y-1;
			}
		}
		return p;
	}else{
		for (int i=19;i>=0;i--){
			if (p+(1<<i)>n) continue;
//			cout<<endl<<p<<" "<<i<<" "<<X<<" "<<k<<" "<<st[p][i][X]<<endl;
			if (st[p][i][X]<=k){
				p=p+(1<<i);
			}
		}
		return p;
	}
}
int cl(int b,int p){
	return ask(p,1,b);
}
int cr(int b,int p){
	return ask(p,0,b);
}
void sl(){
	cin>>n>>q;
	n+=2;
	for (int i=1;i<=n;i++){
		for (int j=0;j<20;j++){
			st[i][j][0]=st[i][j][1]=114514191981010086ll;
		}
	}
	a[1]=a[n]=1e16;
	x[1]=-2e9,x[n]=2e9;
	for (int i=2;i<n;i++){
		cin>>a[i];
	}
	for (int i=1;i<=n;i++){
		sm[i]=sm[i-1]+a[i];
	}
	for (int i=n;i>=1;i--){
		sp[i]=a[i]+sp[i+1];
	}
	for (int i=1;i<=n;i++){
		st[i][0][0]=a[i]-sm[i-1];
		st[i][0][1]=a[i]-sp[i+1];
	}
	for (int i=1;i<20;i++){
		for (int j=1;j+(1<<i)-1<=n;j++){
			st[j][i][0]=st[j][i-1][0];
			if (st[j+(1<<i-1)][i-1][0]!=114514191981010086ll && st[j+(1<<i-1)][i-1][0]>st[j][i][0]){
				st[j][i][0]=st[j+(1<<i-1)][i-1][0];
			}
			st[j][i][1]=st[j][i-1][1];
			if (st[j+(1<<i-1)][i-1][1]!=114514191981010086ll && st[j+(1<<i-1)][i-1][1]>st[j][i][1]){
				st[j][i][1]=st[j+(1<<i-1)][i-1][1];
			}
		}
	}
	for (int i=2;i<n;i++){
		cin>>x[i];
	}
	while (q--){
		int b,y,r,L,R,ll,lr,op=0,fl=0;
		cin>>b>>y>>r;
		L=upper_bound(x+1,x+n+1,y)-x-1;
		R=L+1;
		ll=L,lr=R;
		while (1){
//			cout<<endl<<L<<" "<<R<<endl;
			if (op){
				r-=y-x[L];
				if (r<0) break;
				y=x[L];
				int t=cl(b-sp[L+1],L);
				int tp=min(r,y-x[t]);
				r-=tp;
				y-=tp;
//				cout<<endl<<t<<" "<<tp<<endl;
				if (!r){
					int nL=lower_bound(x+1,x+n+1,y)-x-1;
					while (nL<t) nL++;
					b+=sp[nL+1]-sp[L+1];
					break;
				}else{
					int nL=t;
					b+=sp[nL+1]-sp[L+1];
					L=nL;
					if (nL==1) break;
				}
			}else{
				r-=x[R]-y;
				if (r<0) break;
				y=x[R];
				int t=cr(b-sm[R-1],R);
				int tp=min(r,x[t]-y);
				r-=tp;
				y+=tp;
//				cout<<endl<<t<<" "<<tp<<" "<<x[t]<<" "<<b-sm[R-1]<<" "<<st[7][0][0]<<endl;
				if (!r){
					int nR=upper_bound(x+1,x+n+1,y)-x;
//					cout<<"GO"<<nR<<endl;
					while (nR>t) nR--;
					b+=sm[nR-1]-sm[R-1];
					break;
				}else{
					int nR=t;
					b+=sm[nR-1]-sm[R-1];
					R=nR;
					if (nR==n) break;
				}
			}
			if (L==ll && R==lr){
				fl++;
				if (fl>1) break;
			}else{
				fl=0;
				ll=L,lr=R;
			}
			op^=1;
		}
		cout<<b<<" ";
	}
	cout<<endl;
	for (int i=1;i<=n;i++){
		a[i]=sm[i]=x[i]=sp[i]=0;
		for (int j=0;j<20;j++){
			st[i][j][0]=st[i][j][1]=0;
		}
	}
}
signed main(){
//	freopen("ts.txt","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int _,__;
	cin>>__>>_;
	while (_--) sl();
}
/*
1 1
6 6
8 30 8 1 1 1
-6 -4 -2 0 2 4
12 -5 2
12 -5 3
12 -5 4
11 -5 1000
12 -5 1000
13 -5 1000

12 20 20 19 20 21
*/
