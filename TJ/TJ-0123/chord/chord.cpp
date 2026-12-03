#include <bits/stdc++.h>
using namespace std;
int d=1;
void chj(int l,int r){
	if (l>r){
		int ys=2;
		while (ys<r/2+1){
			if (l%ys==0 and r%ys==0){
				d=d*ys;
				l/=ys;
				r/=ys;
			}
			else ys+=1;
		}
	}
	if (r>=l){
		int ys=2;
		while (ys<l/2+1){
			if (l%ys==0 and r%ys==0){
				d=d*ys;
				l/=ys;
				r/=ys;
			}
			else ys+=1;
		}
	}
	d=d*r*l;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int f,c;cin >> f >> c;
	for (int i=0;i<c;i++){
		int a,b;cin >> a >> b;
		int cha=max(a-b,b-a);
		if (cha==1){
			long long ji=a*b;
			cout << ji << endl;
		}
		else if(a==b) cout << a << endl;
		else if (a%b==0 or b%a==0){
			int ma=max(a,b);
			cout << ma << endl;	
		}
		else {
			int pan=0;
			for (int j=1;j<=cha;j++){
				if ((b+j)%(a+j)==0){
					if (a>b) cout << a+j << endl;
					else cout << b+j << endl;
					pan=1;
					break;
				} 
			}
			if (pan==0){
				chj(a,b);
				cout << d << endl;
				d=1;
			}
		}
	}
	return 0;
} 
