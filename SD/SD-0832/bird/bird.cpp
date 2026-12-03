#include<bits/stdc++.h>
#define pii pair<int,int>
using namespace std;
int c,t;
int n,p;
int aa[10],b[10];
bool qwp[11];
struct opr{
	int l,r,id;
}a[11]={{1,1,1},{1,2,1},{1,3,1},{2,2,2},{1,2,2},{2,3,2},{1,3,2},{3,3,3},{1,3,3},{2,3,3}};
vector<opr> out;
set<string> st;
void dfs(int k){
	for(int i=0;i<10;i++){
		if(qwp[i])continue;
		out.push_back(a[i]);qwp[i]=1;
		if(k<10){
			dfs(k+1);
		}
		memcpy(b,aa,sizeof(b));
		for(int j=0;j<out.size();j++){
			for(int k=out[j].l;k<=out[j].r;k++){
				b[k]=out[j].id;
			}
		} 
		string it="";
		for(int j=1;j<=n;j++)it+=(char)(b[j]+'0');
		st.insert(it);
		qwp[i]=0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		st.clear();
		cin >> n >> p;
		dfs(0);
		for(int i=1;i<=n;i++)cin >> aa[i];
		cout << st.size() << '\n';
	}
	return 0;
}
