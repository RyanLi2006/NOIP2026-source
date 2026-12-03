#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5; 
int c,t;
int n,q,y,st;
int a[N],x[N];
long long b,r;
bool flag=false;
int erfen(int f){
	int l=1,r=n,mid;
	while(l<r){
		mid=(l+r)/2;
		if(f>x[mid]) l=mid+1;
		else r=mid;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		for(int i=1;i<=n;i++) cin >> a[i];
		for(int i=1;i<=n;i++) cin >> x[i];
		while(q--){
			cin >> b >> y >> r;
			flag=false;
			if(c>=15&&c<=17){
				st=1;
			}else{
				st=erfen(y);
			} 
			while(r>0){
				if((flag&&y<=x[1])||(!flag&&y>=x[n])) break;
				if((flag&&a[st]>b&&a[st-1]>b)||(!flag&&a[st]>b&&a[st+1]>b)) break;
				if(abs(x[st]-y)<=r){
					r-=abs(x[st]-y);
					y=x[st];
					if(b>=a[st]) b+=a[st];
					else flag=!flag;
				}else{
					r--;
					if(flag) y--;
					else y++;
				}
				if(flag) st--;
				else st++;
			}
			cout << b << " ";
		}
		cout << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
