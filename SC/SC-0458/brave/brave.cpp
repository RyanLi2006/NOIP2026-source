#include<bits/stdc++.h>
using namespace std;

int c,t;
void chuli(long long a[100000000][2]){
	for(int i=0;i<t;i++){
		for(int j=0;j<2;j++){
			for(int k=0;k<100000000000000000;k++){
				a[i][0]=a[i][0]+k;
				a[i][1]=a[i][1]+k;
				if(a[i][0]==a[i][1]){
					cout<<a[i][j]<<endl;
					break;
				}		
				else if(a[i][0]%a[i][1]==0){
					cout << max(a[i][0],a[i][1])<<endl;	
					break;
				}
				else if(a[i][1]%a[i][0]==0){
					cout << max(a[i][0],a[i][1])<<endl;
					break;
				}
			}
		}
	}	
}
int main(){
	//读入
	//freopen("chord.in","r",stdin);
	//freopen("chord.out","w",stdout);
	//加速 
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	//定义
	
	long long a[100000000][2]={0};
	void chuli(long long a[100000000][2]);
	//清空
	//memset (a,0,0);
	//处理
	cin >> c;
	cin >>t;
	for(int i=0;i<t;i++){
		for(int j=0;j<2;j++){
			cin >> a[i][j];
			if(a[i][0]==a[i][1]){
				cout<<a[i][j]<<endl;
			}		
			else if(a[i][0]%a[i][1]==0){
				cout << max(a[i][0],a[i][1])<<endl;			
			}
			else if(a[i][1]%a[i][0]==0){
				cout << max(a[i][0],a[i][1])<<endl;						
			}
			else{
				chuli(a);								
			}
		}
	}	
	return 0;
}