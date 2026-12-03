#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define elif else if
const int N = 500010;
struct monster{
	ll a,x;
}monsters[N];
ll speed[N][2];
ll getin(){
	ll ans=0,flag=1;
	char c = getchar();
	while(!isdigit(c)){
		if(c=='-') flag = -1;
		c = getchar();
	}
	while(isdigit(c)){
		ans *= 10;
		ans += c-'0';
		c = getchar();
	}
	return ans*flag;
}
void print(ll x,bool flag=true){
	if(x<0){
		putchar('-');
		x = -x;
	}
	if(x==0){
		if(flag) putchar('0');
		return ;
	}
	print(x/10,false);
	putchar(x%10+'0');
}
ll search(ll l,ll r,ll x){
	while(l<r){
		ll mid = (l+r)>>1;
		if(monsters[mid].x<x) l = mid+1;
		else r = mid;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c=getin(),t=getin();
	while(t--){
		ll n=getin(),q=getin();
		for(int i=1;i<=n;i++) monsters[i].a=getin();
		for(int i=1;i<=n;i++) monsters[i].x=getin();
		if(c>=18&&c<=19){
			bool flag = false;
			for(int j=1;j<=q;j++){
				ll b=getin(),y=getin(),r=getin();
				ll index = search(1,n,y);
				if(!flag){
					for(int i=index;i<n;i++){
						int x = monsters[i].a;
						int k = i+1;
						while(monsters[k].a<=x&&k<=n){
							x += monsters[k].a;
							k++;
						}
						speed[i][0] = k;
						speed[i][1] = x;
					}
					for(int i=index-1;i>1;i--){
						int x = monsters[i].a;
						int k = i-1;
						while(monsters[k].a<=x&&k<=n){
							x += monsters[k].a;
							k--;
						}
						speed[i][0] = k;
						speed[i][1] = x;
					}
					flag = true;
				}
				if(y>monsters[n].x){
					print(b);
					putchar(' ');
					continue;
				}
				ll dir = 1;
				ll ml=index-1,mr=index;
				r -= monsters[index].x-y;
				while(r>=0&&index<=n&&index>=1&&(monsters[ml].a<=b||monsters[mr].a<=b)){
					if(monsters[index].a<=b){
	//					cout<<monsters[index].x <<" -> "<<monsters[index+dir].x<<" "<<abs(monsters[index].x-monsters[index+dir].x)<<" + "<<monsters[index].a<<endl;
						int farest = speed[index][0];
						int target = index+dir;
						if(abs(monsters[farest].x-monsters[index].x)<=r)  target = farest;
						r -= abs(monsters[target].x-monsters[index].x);
						if(abs(monsters[farest].x-monsters[index].x)<=r) b += speed[index][1];
						else b += monsters[index].a;
						index=target;
						if(dir==1) mr=index;
						else ml=index;
					}
					else{
						dir = -dir;
						int target = index;
						if(dir==1) target = mr;
						else target = ml;
	//					cout<<monsters[index].x <<" -> "<<monsters[target].x<<" "<<abs(monsters[index].x-monsters[target].x)<<endl;
						r -= abs(monsters[index].x-monsters[target].x);
						index = target;
					}
				}
				print(b);
				putchar(' ');
			}
			continue;
		}
		for(int j=1;j<=q;j++){
//			memset(vis,0,sizeof(vis));
			ll b=getin(),y=getin(),r=getin();
//			cout<<b<<y<<q<<endl;
			if(y>monsters[n].x){
				print(b);
				putchar(' ');
				continue;
			}
			ll dir = 1;
			ll index = search(1,n,y);
			ll ml=index-1,mr=index;
			r -= monsters[index].x-y;
			while(r>=0&&index<=n&&index>=1&&(monsters[ml].a<=b||monsters[mr].a<=b)){
				if(monsters[index].a<=b){
//					cout<<monsters[index].x <<" -> "<<monsters[index+dir].x<<" "<<abs(monsters[index].x-monsters[index+dir].x)<<" + "<<monsters[index].a<<endl;
					r -= abs(monsters[index+dir].x-monsters[index].x);
					b += monsters[index].a;
					index+=dir;
					if(dir==1) mr=index;
					else ml=index;
				}
				else{
					dir = -dir;
					int target = index;
					if(dir==1) target = mr;
					else target = ml;
//					cout<<monsters[index].x <<" -> "<<monsters[target].x<<" "<<abs(monsters[index].x-monsters[target].x)<<endl;
					r -= abs(monsters[index].x-monsters[target].x);
					index = target;
				}
			}
			print(b);
			putchar(' ');
		}
		putchar('\n');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
10 10
6 10
100 8 3 5 100 100
1 2 3 5 6 7
4 4 7
*/
