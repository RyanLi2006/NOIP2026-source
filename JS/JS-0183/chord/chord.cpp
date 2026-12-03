#include<bits/stdc++.h>
using namespace std;
int c,t,a,b,m;
long long ans;
vector<int > p;
void pri(int x){
	for(int i=1;i<=sqrt(x);i++){
		if(x%i==0){
			p.push_back(i);
			if(x/i==i) continue;
			p.push_back(x/i);
		}
	}
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&a,&b);
		p.clear();
		ans=0x3f3f3f3f3f3f3f3f;
		if(a>b) swap(a,b);
		m=b-a;
		if(m==0){
			printf("%d\n",a);
			continue;
		}
		pri(m);
		sort(p.begin(),p.end());
		for(auto i:p){
			int x=(int)((a-0.5)/i+1)*i-a;
			int tmpa=a+x;
			int tmpb=b+x;
			ans=min(ans,1ll*tmpa/(__gcd(tmpa,tmpb))*tmpb);
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
