#!/bin/bash

# Initialize counter
counter=0

# Iterate over each .xpm file in the directory
for file in *.xpm; do
    # Generate the new filename with sequential numbering
    new_filename="${counter}.xpm"
    
    # Rename the file
    mv "$file" "$new_filename"
    
    # Increment the counter for the next file
    ((counter++))
done


