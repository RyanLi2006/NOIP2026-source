#include<bits/stdc++.h>
#define lglg long long
using namespace std;

int cid,T;
lglg A,B;

lglg calc(lglg v){
	lglg nA=(A-1)/v+1,nB=(B-1)/v+1;
	return nA*nB*v;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>cid>>T;
	while(T--){
		cin>>A>>B;if(A>B)swap(A,B);
		if(A==B){cout<<A<<'\n';continue;}
		int delt=B-A;lglg ans=A*B;
		for(int i=1;i*i<=delt;i++){
			if(delt%i==0)ans=min(ans,min(calc(i),calc(delt/i)));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
