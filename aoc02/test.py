#rng = range(11,115)
#rng = range(998,1012)
#rng = range(222220,222224)
#rng = range(446443, 446449)
#rng = range(38593856, 38593862)

print("\nStarted")

input = open("input.txt", "r")

ranges = input.readlines()

ranges = [str(r).split(",")  for r in ranges][0]

#print(ranges)

invalid_list = []

for i in ranges:
    rng = i.split("-")
    lower = int(rng[0])
    upper = int(rng[1])
    rangei = range(lower, upper+1)

    for r in rangei:
        s = str(r)
        l = len(s)
        if l % 2 == 0:
            half = l // 2
            b = s[0:half]
            n = s[half:l]
            if b == n:
                #print(r, "=> invalid")
                invalid_list.append(r)

sum = 0
for i in invalid_list: sum += int(i)
print(sum)
#if sum == 1227775554: print("-- PASSED -- ")