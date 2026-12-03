#include<bits/stdc++.h>
using namespace std;

int c,t;
long long a,b;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	for(int i = 0;i < t;i++){
		cin >> a >> b;
		if(a < b){
			long long text = a;
			a = b;
			b = text;
		}else if(a == b){
			cout << a << endl;
			continue;
		}
		long long del = a-b;
		long long ans = a*b;
		long long nowm;
		if(c == 16 || c == 17 || c == 18){
			for(int j = del;j <= del;j++){
				if(del%j != 0) continue;
				if((a-del)%j == 0) nowm = 0;
				else nowm = j-(a-del)%j;
				ans = min(ans,(a+nowm)/j*(b+nowm)/j*j);
			}
		}else{
			for(int j = 2;j <= del;j++){
				if(del%j != 0) continue;
				if((a-del)%j == 0) nowm = 0;
				else nowm = j-(a-del)%j;
				ans = min(ans,(a+nowm)/j*(b+nowm)/j*j);
			}
		}
		cout << ans << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
