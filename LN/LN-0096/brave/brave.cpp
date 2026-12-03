#include <bits/stdc++.h>
using namespace std;
int a[600010], x[600010];
int f[600010];
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c,t;
    scanf("%d%d", &c, &t);
    while(t--){
        memset(a, 0, sizeof(a));
        memset(x, 0, sizeof(x));
        memset(f, 0, sizeof(f));
        int n,q;
        //cout << "n q" << endl;
        scanf("%d%d", &n, &q);
        //cout << "a  " << endl;
        for(int i = 1; i <= n; i++){
            scanf("%d", &a[i]);
        }
        //cout << "x " << endl;
        for(int i = 1; i <= n; i++){
            scanf("%d", &x[i]);
        }
        int b,y,r;
        //cout << "byr" << endl;
        for(int i= 1; i <= q; i++){
            //cout << "byr" << i << endl;
            scanf("%d%d%d", &b, &y, &r);
            if(y > x[n]){
                cout << b << " ";
                continue;
            }
            int flag = 1;
            if(a[lower_bound(x+1, x+n+1, y)-x] > b && a[lower_bound(x+1, x+n+1, y)-x-1] > b){
                cout << b << " ";
                continue;
            }
            int g = 0;
            while(r > 0){
                //g++;
                //cout << "fangxiang " << flag << "weizhi " << y  << "zhanli " << b << "guaiwu "<< a[y] << endl;
                //if(g==5)return 0;
                int yy = lower_bound(x+1, x+n+1, y)-x;

                if(a[yy]> b && a[yy-1] > b){
                    //cout << b <<" ";
                    break;
                }
                if(flag==1 && y >= x[n]){
                    //cout << b << " ";
                    break;
                }
                if(flag==0 && y <= x[1]){
                    //cout << b<<" ";
                    break;
                }
                if(flag==1){
                    while(f[yy]==-1 && yy <= x[n]){
                        yy++;
                    }
                    if(a[yy] > b){
                        //f[yy]=1;
                        if(f[yy]==0){
                            r-=x[yy]-y;
                            flag=0;
                        }

                    }else{
                        f[yy]=-1;
                        r-=x[yy]-y;
                        if(r >= 0) b+=a[yy];

                    }

                    y = x[yy];
                }else{
                    while(f[yy-1]==-1 && yy-1 >= x[1]){
                        yy--;
                    }
                    if(a[yy-1] > b){
                        //f[yy-1] = 1;
                         if(f[yy-1]==0){
                            r-=y-x[yy-1];
                            flag = 1;
                         }
                    }else{
                        f[yy-1] = -1;
                        r-=y-x[yy-1];
                        if(r >= 0)b+=a[yy-1];

                    }
                    //cout << "hh " << x[yy-1] << endl;
                    y = x[yy-1];
                }
            }
            //cout << y << a[y] << b << f[y];
            //if(b >= a[y] && f[y]==0)b++;
            cout << b << " ";
        }
        cout << '\n';
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
