#!/bin/bash

PROGRAM="./PmergeMe"
GREEN='\033[0;32m'
RED='\033[0;31m'
NC='\033[0m'

test_case() {
    TITLE=$1
    ARGS=$2
    echo -e "${GREEN}Testing: $TITLE${NC}"
    echo "Args: $ARGS"
    
    # تنفيذ البرنامج
    OUTPUT=$($PROGRAM $ARGS 2>&1)
    
    if [[ "$OUTPUT" == *"Error"* ]]; then
        echo -e "Result: ${RED}Error (Caught)${NC}"
    else
        # استخراج السطر اللي فيه النتيجة
        AFTER=$(echo "$OUTPUT" | grep "After:" | sed 's/After: //' | xargs)
        # ترتيب الأرقام باش نقارنوهم
        EXPECTED=$(echo $ARGS | tr ' ' '\n' | sort -n | tr '\n' ' ' | xargs)
        
        if [ "$AFTER" == "$EXPECTED" ]; then
            echo -e "Result: ${GREEN}SUCCESS (Sorted correctly)${NC}"
        else
            echo -e "Result: ${RED}FAILED (Sorting is wrong)${NC}"
            echo "Expected: $EXPECTED"
            echo "Got     : $AFTER"
        fi
    fi
    echo "--------------------------------------"
}

# تأكد بلي البرنامج موجود
if [ ! -f "$PROGRAM" ]; then
    echo -e "${RED}Error: $PROGRAM not found. Compile it first!${NC}"
    exit 1
fi

# الاختبارات
test_case "Odd number of elements" "34 7 2 10 1 5 9"
test_case "Already sorted" "1 2 3 4 5 6"
test_case "Reverse sorted" "10 9 8 7 6 5 4"
test_case "Duplicates" "5 2 8 5 2 1"
test_case "Single element" "42"
test_case "Large values" "2147483647 0 100"

echo -e "${GREEN}Testing: Invalid inputs${NC}"
echo -n "Letters: "; $PROGRAM 1 2 a 4
echo -n "Double signs: "; $PROGRAM "++1" "2"
echo -n "Overflow: "; $PROGRAM "2147483648"