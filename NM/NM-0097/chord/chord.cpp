
#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int n,m;
	cin>>n>>m;
int ans=0;
	vector<int>a(m+1,0);
	vector<int>b(m+1,0);
	

	for(int i=0;i<=m;i++){
	
	int nb=0;
	int cnt=0;

	cin>>a[i]>>b[i]; 
	int f=a[i];
	int d=b[i];
	int y=max(f,d);
	int x=min(f,d);
	
		int c=y-x;
		
		if(c=0){
		
		ans=x;}
		
		if(c<=1&&c>0){
		
			ans=x*y	;}
		
		if(c>1){
		
		cnt=c-x;
		ans=cnt+y;}
		
	
	cout<<ans<<endl;}
	return 0;
}
	


