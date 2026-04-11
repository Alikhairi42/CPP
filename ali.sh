#!/bin/bash

# Configuration
USER_NAME="Abdelali Khairi"
USER_EMAIL="a-khairi@student.1337.ma"
REPO_PATH="/goinfre/a-khairi/Piscing-cpp"

# Check ila l-folder kayn
if [ ! -d "$REPO_PATH" ]; then
    echo "Error: Directory $REPO_PATH not found."
    exit 1
fi

cd "$REPO_PATH"

# Setup Git identity (Local)
git config user.name "$USER_NAME"
git config user.email "$USER_EMAIL"

echo "--- Script started for $USER_NAME ---"

while true
do
    # 70% chance bach idir commit
    if [ $(( $RANDOM % 10 )) -le 7 ]; then
        
        # Random commits (bin 1 w 3)
        NUM_COMMITS=$(( ( RANDOM % 3 ) + 1 ))
        echo "$(date): Starting $NUM_COMMITS commits..."

        for ((i=1; i<=$NUM_COMMITS; i++))
        do
            TIMESTAMP=$(date "+%Y-%m-%d %H:%M:%S")
            # Log update
            echo "Study session: $TIMESTAMP - Part $i" >> progress.log
            
            git add progress.log
            git commit -m "refactor: update study progress logs part $i"
            
            # Sleep sghir bin commit w commit (bach maykounouch f nfs l-taniya)
            sleep $(( ( RANDOM % 10 ) + 5 ))
        done

        # Push kolshi dqa whda
        git push origin main
        echo "Successfully pushed to GitHub."
    else
        echo "$(date): No activity this cycle (Luck factor)."
    fi

    # --- L-WEQT DYAL S-SBA3 (The Wait) ---
    # Knti ktabti f l-comment 4 swaye3, walakin sleep 600 hiya 10 dqiqa.
    # Ila bghiti 4 swaye3 khass: 4 * 60 * 60 = 14400 saniya.
    # Ghadi ndir lik 1 dqiqa dial sleep ghir bach t-testi, w bddelha kif bghiti:
    echo "Sleeping for the next cycle..."
    sleep 600
done