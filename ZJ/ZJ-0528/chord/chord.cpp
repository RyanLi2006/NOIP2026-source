#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
int a,b;
int	f[1000005];
int cnt = 1;
int gc(int x,int y){
	int num = min(x,y);
	while(true){
		if(x%num==0&y%num==0)break;
		num--;
	}
	return num;
}
int lc(int x,int y){
	int num = min(x,y);
	while(true){
		if(num%x==0&num%y==0)break;
		num++;
	}
	return num;
}
void fen(int x){
	for(int i = 1;i <= x;i++){
		if(x%i==0)f[cnt++]=i;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	if(c>=10&&c<=12){
		while(t--){
		cin >> a >> b;	
		cout << a*b << endl;
		}
	}
//	else if(c>=13&&<=15){
//		while(t--){
//		cin >> a >> b;	
//		num = 0;
//		if(a==b){
//			cout << a << endl;
//			continue;
//		}
//	}else if(c>=16&&<=18){
//		while(t--){
//		cin >> a >> b;	
//		num = 0;
//		if(a==b){
//			cout << a << endl;
//			continue;
//		}
//	}
	else{
		while(t--){
			cnt = 1;
			cin >> a >> b;	
			if(a==b){
				cout << a << endl;
				continue;
			}else if(a%b==0){
				cout << max(a,b) <<endl;
				continue;
			}else{
				int jilu = 0;
				int node = abs(a-b);
				int ma = max(a,b);
				int mi = min(a,b);
				fen(node);
				for(int i = 1;i <= cnt;i++){
					if(f[i]>=mi){
						jilu = f[i];
						break;
					}
				}
				if(abs(a-b)==1)cout << a*b << endl;
				else cout<<ma+(jilu-mi)<< endl;
				
			}
		}
	}
	
	return 0;
}
