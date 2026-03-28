function bit_length(n::Int)
    if n == 0
        return 0
    end
    return 64 - leading_zeros(n)
end

function solve()
    N = parse(Int, readline())

    G = [Set([0])]
    
    sum0 = 0
    sum1 =0
    k = 1

    while true
        push!(G, Set{Int}())
        for i in 1:k
            for x in G[k-i+1]
                left = bit_length(10^(i-1) - 1)
                right = bit_length(10^i - 1)
                for q in left:right-1
                    p = 1 << q
                    push!(G[k + 1], x * 10^i + p)
                end
            end
        end
        sum0 = sum1
        sum1 = sum0 + length(G[k + 1])
        if sum1 >= N
            break
        else
            k += 1
        end
    end

    ans_array = sort(collect(G[k + 1]))
    println(ans_array[N - sum0])
end

solve()