/**
 * @param {string} val
 * @return {Object}
 */
var expect = function(val) {

    var toBe = function(val2) {
        if (val === val2) {
            return true;
        }
        else {
            throw new Error("Not Equal");
        }
    };

    var notToBe = function(val2) {
        if (val !== val2) {
            return true;
        }
        else {
            throw new Error("Equal");
        }
    };

    return {
        toBe,
        notToBe
    };
};