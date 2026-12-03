#include<bits/stdc++.h>
using namespace std;
struct node{
	long long a , x;
};
bool cmp(node b , node c){
	return b.x < c.x;
}
int main(){
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);
    
    long long c , t;
    cin >> c >> t;
    while(t--){
        long long n , q;
        cin >> n >> q;
        node v[n + 10] = {};
        node v_copy[n + 10] = {};
        long long b , y , r;
        for(int i = 1;i <= n;i++){
            cin >> v[i].a;
        }
        long long max_x = -10000000000000009 , min_x = 10000000000000009;
        for(int i = 1;i <= n;i++){
            cin >> v[i].x;
            max_x = max(max_x , v[i].x);
            min_x = min(min_x , v[i].x);
        }
        sort(v + 1 , v + n + 1 , cmp);
	    while(q--){
            int i = 0 , direction = 1;
            memcpy(v_copy , v , sizeof(v));
            cin >> b >> y >> r;
            for(int j = 1;j <= n;j++){
				if(v[j].x >= y){
					i = j;
					break;
				}
			}
			int aa = 0;
            while(r >= 0){
				if(i > n || i < 1 || (y > max_x && direction == 1) || (y < min_x && direction == -1 )) break;
				//cout << r << " " << i << " " << direction << " " << (b >= v[i].a) << " " ;
				/*
				if(v[i].x == -10000000000000009){
					i += direction;
					continue;
				}
				*/
				//cout << v[i].x << " " << (b >= v[i].a) << endl;
                r -= abs(v[i].x - y);
                //cout << y << " ";
                y = v[i].x;
                if(r < 0){
					break;
				}
                //cout << b << " " << v[i].a << endl;
                if(b >= v[i].a){
                    b += v[i].a;
                    v[i].a = 0;
                    aa = 0;
                }else{
					aa++;
                    direction = -direction;
                    if(aa >= 3){
						break;
					}
                }
                //cout << b << endl;
                
                i += direction;
            }
            cout << b << " ";
            memcpy(v , v_copy , sizeof(v));
        }
        cout << endl;
    }
	return 0;
}
