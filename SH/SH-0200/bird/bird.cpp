#include<bits/stdc++.h>
using namespace std;
const int N=5010;
int c,t;
int n,p;
int a[N];
int now[N];
void dfs1(int step){
	if(step>n)
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int g=l;g<=r;g++){
					now[i]=i;
				}
				
				for(int g=l;g<=r;g++){
					now[i]=i;
				}
			}
		}
	}
}

void solve1(){
	cin >> n >> p;
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}
	for(int i=1;i<=n;i++){
		now[i]=a[i];
	}
}
int main(){
	//freopen("bird.in","r",stdin);
	//freopen("bird.out","w",stdout);
	cin >> c >> t;
	if(c==1 || c==2){
		while(t--){
			solve1();
	
		}
	}
	
	//fclose(stdin);
	//fclose(stdout);
} 
