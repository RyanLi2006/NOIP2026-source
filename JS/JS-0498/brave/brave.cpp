#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int MAXN = 5e5+5;
ll a[MAXN], x[MAXN];


int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c,t,n,q;
    ll b,y,r;
    cin >> c >> t;
    while(t--) {
        cin >> n >> q;
        memset(a,0,sizeof a);memset(x,0,sizeof x);
        for ( int i = 1; i <=n;i++){
            cin>>a[i];
        }
        for ( int i = 1; i <=n;i++){
            cin>>x[i];
        }
        for ( int i = 1; i <=q;i++){
            // cerr<<"aa";
            cin>>b>>y>>r;
            int curmwi=upper_bound(x+1,x+1+n,y)-x,face=1,left, right;
            // cerr<<curmwi << " ";
            if(curmwi>n){
                cout << b << " ";
                continue;
            }

            if (abs(x[curmwi]-y)>r) {
                cout << b << " ";
                continue;
            }

            if(abs(x[curmwi]-y)<=r){ /// abs
                r-=abs(x[curmwi]-y);
                y=x[curmwi];
                if(b>=a[curmwi]) {
                    b+=a[curmwi];
                    left=curmwi-1;
                    right=curmwi+1;

                } else {
                    //face = -1*face;
                    face = -1;
                    curmwi--;
                    if(abs(x[curmwi]-y)<=r){ /// abs
                        r-=abs(x[curmwi]-y);
                        y=x[curmwi];
                        if(b>=a[curmwi]) {
                            b+=a[curmwi];
                            left=curmwi-1;
                            right=curmwi+1;
                        } else {
                            cout << b << " ";
                            continue;
                        } 
                    } 


                } 
            } 

            while(r>=0&&curmwi>=1&&curmwi<=n){
                // cerr<<curmwi<<" "<<right<<left<<r<<face<<b;
                //left=curmwi right= + curmwi 
                // int left, right;
                // if(face==1) left=curmwi, right=curmwi+1;
                // else if(face==-1) left=curmwi-1,right=curmwi;
                // while(left>=1){
                //     if(!deled[left])break;
                //     else left--;
                // }
                // while(right<=n){
                //     if(!deled[right])break;
                //     else right++;
                // }
                // if( (left==1&&deled[left]) || (right==n&&deled[right]) || (left<1) || (right>n) ) {
                //     break;
                // }
                // if(a[left]>b&&a[right]>b)break;

                if(right>n+1||left<0) {break;}
                if(a[left]>b&&a[right]>b){break;}
                

                if(face==1) {

                    if(abs(x[right]-x[curmwi])>r){break;}
                    if(abs(x[right]-x[curmwi])<=r){
                        r-=abs(x[right]-x[curmwi]);
                        curmwi=right;
                        if(b>=a[curmwi]){
                            b+=a[curmwi];
                            right++;
                        }
                        else face=-1;
                    }
                }
                else if(face==-1) {
                    if(abs(x[left]-x[curmwi])>r){break;}
                    if(abs(x[left]-x[curmwi])<=r){
                        // curmwi=left;
                        r-=abs(x[left]-x[curmwi]);
                        curmwi=left;
                        if(b>=a[left]){
                            b+=a[left];
                            left--;
                        }
                        else face=1;
                    }
                }



                // if(abs(x[curmwi]-y)<=r&&!deled[curmwi]){ /// abs
                //     r-=abs(x[curmwi]-y);
                //     y=x[curmwi];
                //     if(b>=a[curmwi]) {
                //         b+=a[curmwi];
                //         deled[curmwi]=true;
                //     } else {
                //         face = -1*face;
                //     } 
                //     curmwi+=face;
                // } else if ( abs(x[curmwi]-y)<=r&&deled[curmwi]) {
                //     r-=abs(x[curmwi]-y);
                //     y=x[curmwi];
                //     curmwi += face;
                // } else if (abs(x[curmwi]-y)>r) {
                //     break;
                // } else if(curmwi<1||curmwi>n) {
                //     break;
                // }

            }
            
            
            cout << b << " ";



///////// q


        }

        cout << '\n';






    }
    


    return 0;
}