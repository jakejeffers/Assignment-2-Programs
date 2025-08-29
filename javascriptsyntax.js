// JavaScript: sum of an array (with a syntax error)
function calculateSum(arr) {
    let total = 0
    for (let num of arr) {
        total += num;
    }  // forgot closing brace for function to force a SyntaxError
// engine reaches EOF and the function never closes
