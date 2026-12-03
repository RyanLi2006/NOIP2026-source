#include<bits/stdc++.h>
using namespace std;
void calculate(){
	long long a,b;
	cin>>a>>b;
	
	long long big,small;
	big=max(a,b);
	small=min(a,b);
	
	if(big-small==1){
		cout<<big*small<<"\n";
		return;
	}
	
	for(int i=1;i<=10000;i++){
		if(big%small==0){
			cout<<big<<"\n";
			return;
		}
		big++;
		small++;
	}
	
	cout<<big*small<<"\n";
	return;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	int c,n;
	cin>>c>>n;
	
	while(n--){
		calculate();
	}
	
	return 0;
} 
