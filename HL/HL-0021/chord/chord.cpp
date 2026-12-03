#include<bits/stdc++.h>
using namespace std;
void solve(){
	long long a,b;
	cin>>a>>b;
	long long g=abs(a-b);
	if (g==0){
		cout<<a<<'\n';
		return;
	}
	long long minn=a*b;
	for (long long k=1;k*k<=g;k++){
		if (g%k!=0) continue;
		long long nwa=a,nwb=b;
		if (nwa%k!=0) nwa+=k-nwa%k;
		if (nwb%k!=0) nwb+=k-nwb%k;
		minn=min(minn,nwa*nwb/k);
		nwa=a,nwb=b;
		long long nwk=g/k;
		if (nwa%nwk!=0) nwa+=nwk-nwa%nwk;
		if (nwb%nwk!=0) nwb+=nwk-nwb%nwk;
		minn=min(minn,nwa*nwb/nwk);
	}
	cout<<minn<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while (T--) solve();
	return 0;
}