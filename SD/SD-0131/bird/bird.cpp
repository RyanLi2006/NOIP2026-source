#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn = 5050;
ll a[maxn],n;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	ll subtask,tasks;
	cin>>subtask>>tasks;
	ll p,i,j;
	while(tasks--){
		cin>>n>>p;
		for(i = 1;i <= n;i++) cin>>a[i];
		cout<<p<<"\n"; 
	}
	return 0;
}
