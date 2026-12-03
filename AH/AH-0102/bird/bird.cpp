#include<bits/stdc++.h>
using namespace std;
//big#Surprise@26
long long c,t,n,q,a[i],ans;
long long cf(int n){
	long long ans=1;
	while(n--) ans*=q;
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q; ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		    ans+=cf(i);
		cout<<ans;
	}
    fclose(stdin); fclose(stdout);
    return 0;
}
