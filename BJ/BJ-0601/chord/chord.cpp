#include <bits/stdc++.h>
using namespace std;
vector<pair<int,int> >l;
void fjzys(int x){
	for(int xs=2;xs*xs<=x;xs++){
		int num=0;
		while(x%xs==0){
			x/=xs;
			num++;
		}
		if(num>0){
			l.push_back({xs,num});
		}
	}
	if(x>1){
		l.push_back({x,1});
	}
}
long long js(int g,int a,int b){
	int ad=0;
	if(a%g>0){
		ad=g-(a%g);
	}
	long long ans=1ll*(a+ad)*(b+ad)/g;
	return ans;
}
long long dfs(int x,int num,int a,int b){
	if(x>=(int)l.size()){
		return js(num,a,b);
	}
	long long ans=1e18;
	for(int xs=0,nu=1;xs<=l[x].second;xs++,nu*=l[x].first){
		ans=min(ans,dfs(x+1,num*nu,a,b));
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		l.clear();
		int a,b;
		scanf("%d%d",&a,&b);
		if(a<b)swap(a,b);
		fjzys(a-b);
		if(a==b)printf("%d\n",a);
		else printf("%lld\n",dfs(0,1,a,b));
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
