#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int N,j;
	cin>>N>>j;
	
	int a[N];
	for(int i=0;i<N;i++)
	{
	for(int n=0;n<N;n++)
	for(int m=0;m<N-1;m++){
		if(a[m]<=a[m+1]){
		swap(a[m],a[m+1]);
		}
		
	}
	
	}
	return 0;
}