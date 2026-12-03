#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[600005],val[600005],val2[600005],val3[600005];
int sv[600005];
int st2[25][600005],st3[25][600005];
int lg2[600005];
int chk(int x){
	int l=1,r=n+1;
	while(l<r){
		int mid=l+r>>1;
		if(a[mid]<x)l=mid+1;
		else r=mid;
	}
	return l;
}
int chk1(int x){
	int l=0,r=n;
	while(l<r){
		int mid=l+r+1>>1;
		if(a[mid]<=x)l=mid;
		else r=mid-1;
	}
	return l;
}
int mx2(int l,int r){
	int tmp=lg2[r-l+1];
	int tt=r-(1<<tmp)+1;
	int ans=max(st2[tmp][l],st2[tmp][tt]);
	return ans;
}
void solve(){
	cin >> n >> q;
	a[n+1]=1LL<<61;
	int sum=0;
	for(int i=1;i<=n;i++){
		cin >> val[i];
		val2[i]=val[i]-sum;
		sum+=val[i];
	}
	val3[n]=val[n];
	sum=val[n];
	for(int i=n-1;i>=1;i--){
		val3[i]=val[i]-sum;
		sum+=val[i];
	}
	for(int i=1;i<=n;i++){
		sv[i]=sv[i-1]+val[i];
		st2[0][i]=val2[i];
		st3[0][i]=val3[i];
	}
	for(int j=1;j<=21;j++){
		for(int i=1;i<=n;i++){
			int r=min(i+(1<<(j-1)),n);
			st2[j][i]=max(st2[j-1][i],st2[j-1][r]);
			st3[j][i]=max(st3[j-1][i],st3[j-1][r]);
		}
	}
	for(int i=1;i<=n;i++)cin >> a[i];
	while(q--){
		int atk,xb,tme;
		cin >> atk >> xb >> tme;
		int s=chk(xb),r=chk1(xb+tme);
		if(s>r){
			cout << atk << " ";
			continue;
		}
		if(s==1){
			int L=1,R=r;
			while(L<R){
				int mid=L+R+1>>1;
				if(mx2(1,mid)<=atk)L=mid;
				else R=mid-1;
			}
			if(mx2(1,L)>atk)L--;
			atk+=sv[L];
			cout << atk << " ";
		}
		else {
			int L=s-1,R=s,opt=1,now=xb;
			while(tme>=0){
				if(opt==1){
					if(R>n){
						break;
					}
					tme-=a[R]-now;now=a[R];
					if(tme<0)break;
					if(atk>=val[R]){
						atk+=val[R]; 
						R++;
					}
					else {
						opt=2;
					}
				}
				else {
					if(L<0)break;
					tme-=now-a[L];now=a[L];
					if(tme<0)break;
					if(atk>=val[L]){
						atk+=val[L];
						opt=0;
						L--;
					}
					else {
						if(opt==0)opt=1;
						else break;
					}
				}
			}
			cout << atk << " ";
		}
	}
	cout << "\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	a[0]=-(1LL<<61);
	lg2[1]=0;
	for(int i=2;i<=600000;i++){
		lg2[i]=lg2[i/2]+1;
	}
	int c,t;
	cin >> c >> t;
	while(t--)solve(); 
	return 0;
}
