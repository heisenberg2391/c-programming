    //amount of time taken by an algorithm as a function of its length
    //notation-big O(upper bound); theta 0(avg-case complexity); omega(lower bound)
    //constant time - O(1) : ex-print hello 11 times using for loop , denotes worst case, upper bound
    //linear time - O(1) ex- print hello n times (variable)
    //Logarithmic time - O(logn) - binary search
    //quadric time - O(n^2) - for(1-n){for(1-n)}
    //cubic time - O(n^3) - for(1-n)3 times
    //2n^3+3n^2 time complexity is O(n^3)
    //for(1-n) + for(1-m) - O(m+n)
    //for(1-n){for(1-m)} - O(m*n)
     // if n is ---
     //<10..11 -- O(n!),O(n^6)
     //<15..18 -- O(2^n*n^2)
     //<100 -- O(n^4)
     //<400 -- O(n^3)
     //<2000 -- O(n^2*logn)
     //<10^4 -- O(n^2)
     //<10^6 -- O(nlogn) iske upar wala use krne pe time limit ayegi
     //<10^8 -- O(n), O(logn)


     //space complexity -- memory
     //int a,b; -- O(1), arr[5]-O(1), for loop memory nhi leta
     //int n; cin>>n; vector<int> v(n); -- O(n) , for(1-n){ vector<int} v(n) for(1-n) } -- O(n)