#include<bits/stdc++.h>
#include ll long long
using namespace std;

ll c,t,n,p,a[5009];
bool fa=1,fb=1;

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	while(t--){
		cin >> n >> p;
		for(int i=1;i<=n;i++){
			cin >> a[i];
			if(a[i]!=i) fa=false;
			if(a[i]!=0) fb=false;
		}
		if(fa){
			
		}
	}
	
	return 0;
}
