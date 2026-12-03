#include<bits/stdc++.h>
using namespace std;
long long b,r[2],y,ti,c,t;
struct Q{
	int id,p;
}dstr[500002];
int check(int L,int R,int k){
	if (L==R) return L;
	int mid=(L+R)>>1;
	if (dstr[mid].id>k) return check(L,mid,k);
	else return check(mid+1,R,k);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	for (long long T=1;T<=t;T++){
		long long n,q;
		cin>>n>>q;
		for (int i=1;i<=n;i++) cin>>dstr[i].p;
		for (int i=1;i<=n;i++) cin>>dstr[i].id;
		for (int j=1;j<=q;j++){
			cin>>b>>y>>ti;
			r[1]=check(1,n,y);
			r[0]=r[1]-1;
			bool k=1;
			int ck=2;
			while (ck){
				if (ti<abs(dstr[r[k]].id-y) or ((dstr[r[k]].id<y or r[k]>n) and k) or ((dstr[r[k]].id>y or r[k]<1) and !k)) break;
				ti-=(dstr[r[k]].id-y);
				y=dstr[r[k]].id;
				if (dstr[r[k]].p<=b){
					b+=dstr[r[k]].p;
					ck=2;
				    r[k]+=(k==0?-1:1);
				}
				else{
					ck--;
					k^=1;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
