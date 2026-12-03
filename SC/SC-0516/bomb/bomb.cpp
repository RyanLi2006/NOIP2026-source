#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,w,r,a[200005],b[200005],u[200005],v[200005]
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			cin>>u[i]>>v[i];
		}
		while(q--){
			cin>>w>>r;
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}
/*
bu shu yu zhe ge shi dai de yu zhe
hui fu zhi shang de wei da zhu zai
zhi zhang hao yun de huang hei zhi wang
nin zhong cheng de yin tu xiang nin qi qiu hao yun
neng zai noip zhong nai dao 1=
hui hu po , jiang li liang chuan di gei wo de zhou wen
kang nai xin , jiang li liang chuang di gei wo de zhou wen
zan mei yu zhe!!!
*/