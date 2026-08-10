#!/bin/sh

BINARY_HOME=./bin
INPUT_HOME=./input
INPUT=${INPUT_HOME}/AB_NYC_2019.csv

echo "count:" > output
cat "${INPUT}" | "${BINARY_HOME}/mapper" | "${BINARY_HOME}/reducer" >> output

echo "mean:" >> output
cat "${INPUT}" | "${BINARY_HOME}/mapper_mean" | "${BINARY_HOME}/reducer_mean" >> output

echo "variance:" >> output
cat "${INPUT}" | "${BINARY_HOME}/mapper_variance" | "${BINARY_HOME}/reducer_variance" >> output

cat output
